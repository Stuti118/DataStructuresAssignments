//A graph G is defined as a pair (V, E) where V is a set of nodes/vertices and E is a set of edges connecting
//pairs of vertices. Graphs may be directed or undirected and may have weighted or unweighted edges.
//They can be represented using an adjacency matrix, adjacency list, or edge list.
//Write a program to implement the following graph algorithms:
//4. Dijkstra's Shortest Path Algorithm

#include <iostream>
using namespace std;

#define INF 99999

int main() {
    int n, source;

    cout << "Enter number of vertices: ";
    cin >> n;

    int cost[20][20];

    cout << "Enter cost adjacency matrix:\n";
    cout << "Enter 99999 for no edge.\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> cost[i][j];
        }
    }

    cout << "Enter source vertex: ";
    cin >> source;

    int dist[20];
    bool visited[20] = {false};

    for (int i = 0; i < n; i++)
        dist[i] = INF;

    dist[source] = 0;

    for (int count = 0; count < n; count++) {
        int u = -1;
        int minDist = INF;

        for (int i = 0; i < n; i++) {
            if (!visited[i] && dist[i] < minDist) {
                minDist = dist[i];
                u = i;
            }
        }

        if (u == -1)
            break;

        visited[u] = true;

        for (int v = 0; v < n; v++) {
            if (!visited[v] &&
                cost[u][v] != INF &&
                cost[u][v] >= 0 &&
                dist[u] != INF &&
                dist[u] + cost[u][v] < dist[v]) {

                dist[v] = dist[u] + cost[u][v];
            }
        }
    }

    cout << "\nShortest distances from source "
         << source << ":\n";

    for (int i = 0; i < n; i++) {
        if (dist[i] == INF)
            cout << source << " to " << i << " = INF\n";
        else
            cout << source << " to " << i
                 << " = " << dist[i] << endl;
    }

    return 0;
}

