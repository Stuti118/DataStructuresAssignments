//A graph G is defined as a pair (V, E) where V is a set of nodes/vertices and E is a set of edges connecting
//pairs of vertices. Graphs may be directed or undirected and may have weighted or unweighted edges.
//They can be represented using an adjacency matrix, adjacency list, or edge list.
//Write a program to implement the following graph algorithms:
//3. Minimum Spanning Tree (Kruskal and Prim)

#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter number of vertices: ";
    cin >> n;

    int cost[20][20];
    bool visited[20] = {false};

    cout << "Enter cost adjacency matrix:\n";
    cout << "Enter 999 for no edge.\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> cost[i][j];
        }
    }

    visited[0] = true;

    int edges = 0;
    int totalWeight = 0;

    cout << "\nEdges in MST:\n";

    while (edges < n - 1) {
        int minCost = 999;
        int u = -1, v = -1;

        for (int i = 0; i < n; i++) {
            if (visited[i]) {
                for (int j = 0; j < n; j++) {
                    if (!visited[j] &&
                        cost[i][j] < minCost) {

                        minCost = cost[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }

        if (u == -1) {
            cout << "MST does not exist. Graph is disconnected.";
            return 0;
        }

        cout << u << " - " << v
             << " : " << minCost << endl;

        visited[v] = true;
        totalWeight += minCost;
        edges++;
    }

    cout << "Total MST Weight: "
         << totalWeight;

    return 0;
}

