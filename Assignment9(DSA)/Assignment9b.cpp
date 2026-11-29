//A graph G is defined as a pair (V, E) where V is a set of nodes/vertices and E is a set of edges connecting
//pairs of vertices. Graphs may be directed or undirected and may have weighted or unweighted edges.
//They can be represented using an adjacency matrix, adjacency list, or edge list.
//Write a program to implement the following graph algorithms:
//2. Depth First Search (DFS)

#include <iostream>
using namespace std;

int adj[20][20];
bool visited[20] = {false};
int n;

void DFS(int v) {
    visited[v] = true;

    cout << v << " ";

    for (int i = 0; i < n; i++) {
        if (adj[v][i] != 0 && !visited[i]) {
            DFS(i);
        }
    }
}

int main() {
    int start;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix:\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> adj[i][j];
        }
    }

    cout << "Enter starting vertex (0 to "
         << n - 1 << "): ";
    cin >> start;

    cout << "DFS Traversal: ";

    DFS(start);

    return 0;
}

