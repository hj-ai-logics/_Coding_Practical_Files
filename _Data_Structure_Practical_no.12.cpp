//To implement graph representation using an adjacency list and perform BFS and DFS traversals for social network connections.


#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Graph {
    int vertices;
    vector<int> adj[10];

public:
    Graph(int v) {
        vertices = v;
    }

    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void BFS(int start) {
        bool visited[10] = {false};

        queue<int> q;

        visited[start] = true;
        q.push(start);

        cout << "BFS Traversal: ";

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            cout << node << " ";

            for (int x : adj[node]) {
                if (!visited[x]) {
                    visited[x] = true;
                    q.push(x);
                }
            }
        }

        cout << endl;
    }

    void DFSHelper(int node, bool visited[]) {
        visited[node] = true;

        cout << node << " ";

        for (int x : adj[node]) {
            if (!visited[x])
                DFSHelper(x, visited);
        }
    }

    void DFS(int start) {
        bool visited[10] = {false};

        cout << "DFS Traversal: ";

        DFSHelper(start, visited);

        cout << endl;
    }
};

int main() {
    Graph g(5);

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 4);

    cout << "Social Network Connections\n";

    g.BFS(0);
    g.DFS(0);

    return 0;
}
