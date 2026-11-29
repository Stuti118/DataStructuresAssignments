//A graph G is defined as a pair (V, E) where V is a set of nodes/vertices and E is a set of edges connecting
//pairs of vertices. Graphs may be directed or undirected and may have weighted or unweighted edges.
//They can be represented using an adjacency matrix, adjacency list, or edge list.
//Write a program to implement the following graph algorithms:
//3. Minimum Spanning Tree (Kruskal and Prim)

#include <iostream>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v, w;
};

bool compare(Edge a, Edge b) {
    return a.w < b.w;
}

int parent[20];

int findParent(int x) {
    if (parent[x] == x)
        return x;

    return parent[x] = findParent(parent[x]);
}

void unite(int a, int b) {
    int x = findParent(a);
    int y = findParent(b);

    parent[x] = y;
}

int main() {
    int V, E;

    cout << "Enter number of vertices: ";
    cin >> V;

    cout << "Enter number of edges: ";
    cin >> E;

    Edge edges[100];

    cout << "Enter edges (u v weight):\n";

    for (int i = 0; i < E; i++) {
        cin >> edges[i].u
            >> edges[i].v
            >> edges[i].w;
    }

    // Sort edges
    sort(edges, edges + E, compare);

    // Initialize parent
    for (int i = 0; i < V; i++)
        parent[i] = i;

    int totalWeight = 0;
    int count = 0;

    cout << "\nEdges in MST:\n";

    for (int i = 0; i < E && count < V - 1; i++) {
        int u = edges[i].u;
        int v = edges[i].v;

        if (findParent(u) != findParent(v)) {
            cout << u << " - " << v
                 << " : " << edges[i].w << endl;

            unite(u, v);

            totalWeight += edges[i].w;
            count++;
        }
    }

    if (count != V - 1) {
        cout << "MST does not exist. Graph is disconnected.";
    } else {
        cout << "Total MST Weight: "
             << totalWeight;
    }

    return 0;
}

