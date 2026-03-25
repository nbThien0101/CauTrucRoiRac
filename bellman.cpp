#include "bellman.h"

void BF(int G[20][20], int n, char start, int BFValue[], int BFPrevious[]) {
    int PreValue[20];
    int q = start - 'A';
    //kiem tra co phai step dau tien hay khong
    bool is_first_step = true;
    for(int i=0; i<n; i++){
        if(BFValue[i] != -1){
            is_first_step = false;
            break;
        }
    }
    //neu la step dau tien thi 
    if(is_first_step){
        BFValue[q] = 0;
        for(int i = 0; i< n; i++){
            if(G[q][i]){
                BFPrevious[i] = q;
                BFValue[i] = G[q][i];
            }
        }
        return;
    }

    for (int i = 0; i < n; i++) {
        PreValue[i] = BFValue[i];
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if((PreValue[i] != -1 && G[i][j]) &&(BFValue[j]>PreValue[i] + G[i][j] || BFValue[j] == -1)){
                    BFValue[j] = PreValue[i] + G[i][j];
                    BFPrevious[j] = i;
            }
        }
    }
}

string BF_Path(int G[20][20], int n, char start, char end) {
    int BFValue[20];
    int BFPrevious[20];
    for (int i = 0; i < 20; i++) {
        BFPrevious[i] = -1;
        BFValue[i] = -1;
    }
    for (int i = 0; i < n; i++) {
        BF(G, n, start, BFValue, BFPrevious);
    }

    int p[20];
    int p_len = 0;
    int e = end - 'A';

    while (e != start - 'A') {
        p[p_len++] = e;
        e = BFPrevious[e];
    }
    p[p_len++] = start - 'A';

    string shortestPath;
    for (int i = p_len - 1; i >= 0; i--) {
        shortestPath += (char)(p[i] + 'A');
        if (i > 0) {
            shortestPath += " ";
        }
    }
    return shortestPath;
}