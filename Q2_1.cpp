#include <iostream>
#include <climits>
using namespace std;

int main() {
    int V;
    cout << "Enter number of vertices: ";
    cin >> V;

    int graph[10][10]; // assuming max 10 vertices
    cout << "Enter adjacency matrix (0 if no edge):\n";
    for(int i=0; i<V; i++)
        for(int j=0; j<V; j++)
            cin >> graph[i][j];

    int src;
    cout << "Enter source vertex: ";
    cin >> src;

    int dist[10];
    bool visited[10] = {false};

    // Initialize distances
    for(int i=0; i<V; i++)
        dist[i] = INT_MAX;
    dist[src] = 0;

    // Dijkstra algorithm
    for(int count=0; count<V-1; count++) {
        // Find minimum distance vertex not yet visited
        int minDist = INT_MAX, u;
        for(int i=0; i<V; i++)
            if(!visited[i] && dist[i] <= minDist) {
                minDist = dist[i];
                u = i;
            }

        visited[u] = true;

        // Update distance of neighbors
        for(int v=0; v<V; v++)
            if(!visited[v] && graph[u][v] && dist[u] + graph[u][v] < dist[v])
                dist[v] = dist[u] + graph[u][v];
    }

    // Print distances
    cout << "Vertex \t Distance from Source\n";
    for(int i=0; i<V; i++)
        cout << i << "\t" << dist[i] << endl;

    return 0;
}

