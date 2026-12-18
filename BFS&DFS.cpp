#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// Number of vertices
const int V = 7;

// Adjacency list
vector<int> graph[V];

// Breadth First Search (returns false if start is out of range)
bool BFS(int start, vector<bool>& visited) {
    if (start < 0 || start >= V) {
        cerr << "Error: start vertex out of range [0, " << V - 1 << "]." << endl;
        return false;
    }

    queue<int> q;

    visited[start] = true;
    q.push(start);

    while (!q.empty()) {
        int vertex = q.front();
        q.pop();

        cout << char(vertex + 'A') << " ";

        for (int neighbour : graph[vertex]) {
            if (!visited[neighbour]) {
                visited[neighbour] = true;
                q.push(neighbour);
            }
        }
    }

    return true;
}

// Depth First Search (visited passed as a parameter)
void DFS(int vertex, vector<bool>& visited) {
    if (vertex < 0 || vertex >= V) {
        return;
    }

    visited[vertex] = true;
    cout << char(vertex + 'A') << " ";

    for (int neighbour : graph[vertex]) {
        if (!visited[neighbour]) {
            DFS(neighbour, visited);
        }
    }
}

int main() {
    // Creating an undirected graph
    graph[0] = {1, 2};       // A
    graph[1] = {0, 3, 4};    // B
    graph[2] = {0, 5, 6};    // C
    graph[3] = {1};          // D
    graph[4] = {1};          // E
    graph[5] = {2};          // F
    graph[6] = {2};          // G

    // Perform BFS (handles disconnected components if any exist)
    vector<bool> bfsVisited(V, false);
    cout << "BFS Traversal: ";
    if (BFS(0, bfsVisited)) {
        for (int i = 0; i < V; ++i) {
            if (!bfsVisited[i]) {
                BFS(i, bfsVisited);
            }
        }
    }
    cout << endl;

    // Perform DFS (handles disconnected components if any exist)
    vector<bool> dfsVisited(V, false);
    cout << "DFS Traversal: ";
    DFS(0, dfsVisited);
    for (int i = 0; i < V; ++i) {
        if (!dfsVisited[i]) {
            DFS(i, dfsVisited);
        }
    }
    cout << endl;

    return 0;
}