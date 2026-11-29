//A graph G is defined as a pair (V, E) where V is a set of nodes/vertices and E is a set of edges connecting
//pairs of vertices. Graphs may be directed or undirected and may have weighted or unweighted edges.
//They can be represented using an adjacency matrix, adjacency list, or edge list.
//Write a program to implement the following graph algorithms:
//1. Breadth First Search (BFS)

#include <iostream>
#include <queue>
using namespace std;

int main() {
    int n, start;

    cout << "Enter number of vertices: ";
    cin >> n;

    int adj[20][20];
    bool visited[20] = {false};

    cout << "Enter adjacency matrix:\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> adj[i][j];
        }
    }

    cout << "Enter starting vertex (0 to "
         << n - 1 << "): ";
    cin >> start;

    queue<int> q;

    visited[start] = true;
    q.push(start);

    cout << "BFS Traversal: ";

    while (!q.empty()) {
        int v = q.front();
        q.pop();

        cout << v << " ";

        for (int i = 0; i < n; i++) {
            if (adj[v][i] != 0 && !visited[i]) {
                visited[i] = true;
                q.push(i);
            }
        }
    }

    return 0;
}

