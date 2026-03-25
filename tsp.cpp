#include "tsm.h"

using namespace std;

int findMinCity(int currentCity, int graph[20][20], bool visited[20], int n) {
    int minDistance = INT_MAX;
    int minCity = -1;
    for (int i = 0; i < n; i++) {
        if (!visited[i] && graph[currentCity][i] < minDistance) {
            minDistance = graph[currentCity][i];
            minCity = i;
        }
    }
    return minCity;
}

string GreedyTSP(int G[20][20], int n, char start) {
    bool visited[20] = {false};
    int totalDistance = 0;
    int currentCity = start - 'A';
    visited[currentCity] = true;

    string pathway = "";
    pathway += start;
    pathway += ' ';

    for (int i = 1; i < n; i++) {
        int nextCity = findMinCity(currentCity, G, visited, n);
        if (nextCity == -1) {
            return "No complete tour found";
        }
        totalDistance += G[currentCity][nextCity];
        currentCity = nextCity;
        visited[currentCity] = true;
        pathway += char('A' + currentCity);
        pathway += ' ';
    }

    totalDistance += G[currentCity][start - 'A'];
    pathway += start;
    
    cout << "Total Distance: " << totalDistance << endl;
    return pathway;
}
