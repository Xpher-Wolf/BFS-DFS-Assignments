#include <iostream>
#include <queue>
#include <stack>
using namespace std;

const int V = 6;

int graph[V][V] = {
    {0, 1, 1, 0, 0, 0},
    {1, 0, 0, 1, 1, 0},
    {1, 0, 0, 0, 0, 1},
    {0, 1, 0, 0, 0, 0},
    {0, 1, 0, 0, 0, 0},
    {0, 0, 1, 0, 0, 0}
};

// Breadth First Search
void BFS(int start) {
    bool visited[V] = {false};
    queue<int> q;

    visited[start] = true;
    q.push(start);

    cout << "BFS Traversal: ";

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        cout << char('A' + node) << " ";

        for (int i = 0; i < V; i++) {
            if (graph[node][i] == 1 && !visited[i]) {
                visited[i] = true;
                q.push(i);
            }
        }
    }

    cout << endl;
}

// Depth First Search
void DFS(int start) {
    bool visited[V] = {false};
    stack<int> s;

    s.push(start);

    cout << "DFS Traversal: ";

    while (!s.empty()) {
        int node = s.top();
        s.pop();

        if (!visited[node]) {
            visited[node] = true;
            cout << char('A' + node) << " ";

            for (int i = V - 1; i >= 0; i--) {
                if (graph[node][i] == 1 && !visited[i]) {
                    s.push(i);
                }
            }
        }
    }

    cout << endl;
}

int main() {
    BFS(0);
    DFS(0);

    return 0;
}