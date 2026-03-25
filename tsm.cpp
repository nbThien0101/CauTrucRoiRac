#include <iostream>
#include <algorithm>
#include <cstring>
#include <string>

using namespace std;

#define INF INT_MAX

struct Edge {
    int u, v, weight;
};

// Hàm so sánh cho qsort, trả về int thay vì bool
int compareEdge(const void* a, const void* b) {
    Edge* edgeA = (Edge*)a;
    Edge* edgeB = (Edge*)b;
    return edgeA->weight - edgeB->weight;
}

int parent[20];
int rank_[20];
int degree[20];

// Hàm tìm gốc của đỉnh
int find(int i) {
    if (parent[i] == i)
        return i;
    return parent[i] = find(parent[i]);
}

// Hàm hợp nhất hai tập hợp
void unionSet(int u, int v) {
    int root_u = find(u);
    int root_v = find(v);

    if (rank_[root_u] < rank_[root_v]) {
        parent[root_u] = root_v;
    } else if (rank_[root_u] > rank_[root_v]) {
        parent[root_v] = root_u;
    } else {
        parent[root_v] = root_u;
        rank_[root_u]++;
    }
}

bool isValidEdge(int u, int v) {
    return degree[u] < 2 && degree[v] < 2 && find(u) != find(v);
}

string Traveling(int G[20][20], int numVertices, char v_start) {
    int n = numVertices;
    Edge edges[400];
    int edgeCount = 0;

    // Tạo danh sách các cạnh và sắp xếp chúng theo trọng số
    for (int i = 1; i <= n; i++) {
        for (int j = i + 1; j <= n; j++) {
            if (G[i - 1][j - 1] != 0) {
                edges[edgeCount].u = i;
                edges[edgeCount].v = j;
                edges[edgeCount].weight = G[i - 1][j - 1];
                edgeCount++;
            }
        }
    }

    qsort(edges, edgeCount, sizeof(Edge), compareEdge);

    // Khởi tạo
    for (int i = 1; i <= n; i++) {
        parent[i] = i;
        rank_[i] = 0;
        degree[i] = 0;
    }

    int selectedEdges = 0;
    Edge result[20];

    // Chọn các cạnh sao cho không tạo đỉnh bậc 3 và không tạo chu trình thiếu
    for (int i = 0; i < edgeCount && selectedEdges < n - 1; i++) {
        int u = edges[i].u;
        int v = edges[i].v;

        if (isValidEdge(u, v)) {
            result[selectedEdges++] = edges[i];
            unionSet(u, v);
            degree[u]++;
            degree[v]++;
        }
    }

    // Tạo chuỗi kết quả
    string resultStr = "";
    bool visited[20] = {false};
    int current = v_start - 'A' + 1;
    resultStr += v_start;

    for (int i = 0; i < selectedEdges; i++) {
        for (int j = 0; j < selectedEdges; j++) {
            if ((result[j].u == current || result[j].v == current) && !visited[j]) {
                visited[j] = true;
                if (result[j].u == current) {
                    current = result[j].v;
                } else {
                    current = result[j].u;
                }
                resultStr += " ";
                resultStr += (char)(current + 'A' - 1);
                break;
            }
        }
    }
    resultStr += " ";
    resultStr += v_start;

    return resultStr;
}


int main(){
    int G[20][20] = { 
        { 0, 29, 20, 21, 17, 19, 23, 27 },
        { 29, 0, 15, 28, 12, 23, 16, 20 },
        { 20, 15, 0, 10, 19, 25, 22, 18 },
        { 21, 28, 10, 0, 13, 18, 12, 24 },
        { 17, 12, 19, 13, 0, 15, 24, 22 },
        { 19, 23, 25, 18, 15, 0, 11, 26 },
{ 23, 16, 22, 12, 24, 11, 0, 14 },
        { 27, 20, 18, 24, 22, 26, 14, 0 } 
    };
    int numVertices = 8;
    char startVertex = 'F';
    
    // Gọi hàm Traveling và in kết quả
    cout << Traveling(G, numVertices, startVertex) << endl;
    
    return 0;
}