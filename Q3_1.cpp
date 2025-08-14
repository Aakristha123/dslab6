#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Structure to represent an edge
struct Edge {
    int u, v, weight;
};

// Comparator to sort edges by weight
bool compare(Edge a, Edge b) {
    return a.weight < b.weight;
}

// Find function for union-find
int findParent(int parent[], int i) {
    if (parent[i] == i)
        return i;
    return parent[i] = findParent(parent, parent[i]);
}

// Union function for union-find
void unionSets(int parent[], int u, int v) {
    int u_root = findParent(parent, u);
    int v_root = findParent(parent, v);
    parent[u_root] = v_root;
}

int main() {
    int V, E;
    cout << "Enter number of vertices: ";
    cin >> V;
    cout << "Enter number of edges: ";
    cin >> E;

    vector<Edge> edges(E);
    cout << "Enter edges in the format: u v weight\n";
    for (int i = 0; i < E; i++)
        cin >> edges[i].u >> edges[i].v >> edges[i].weight;

    // Sort edges by weight
    sort(edges.begin(), edges.end(), compare);

    int parent[V];
    for (int i = 0; i < V; i++)
        parent[i] = i;

    vector<Edge> mst; // store MST edges

    for (Edge e : edges) {
        int u_set = findParent(parent, e.u);
        int v_set = findParent(parent, e.v);

        if (u_set != v_set) {
            mst.push_back(e);
            unionSets(parent, u_set, v_set);
        }
    }

    cout << "Edges in the Minimum Spanning Tree:\n";
    int totalWeight = 0;
    for (Edge e : mst) {
        cout << e.u << " - " << e.v << " : " << e.weight << endl;
        totalWeight += e.weight;
    }
    cout << "Total weight of MST: " << totalWeight << endl;

    return 0;
}

