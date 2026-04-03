#include<bits/stdc++.h>
using namespace std;


vector<int> DFS(int totalNodes, vector<int> adj[], int startNode) {
    vector<int> ans;
    vector<bool> visited(totalNodes + 1, false);
    stack<int> s;

    s.push(startNode);

    while(!s.empty()) {
        int v = s.top();
        s.pop();

        if (!visited[v]) {
            visited[v] = 1;
            ans.push_back(v); 
        }


        for (int i = adj[v].size() - 1; i >= 0; i--) {
            int neighbor = adj[v][i];
            if (!visited[neighbor]) {
                s.push(neighbor);
            }
        }
    }
    return ans;
}

int main() {
    int nodes, edges;
    cout << "Enter number of nodes and edges: ";
    cin >> nodes >> edges;

    vector<int> adj[nodes + 1];

    cout << "Enter the edges :" << endl;
    for (int i = 0; i < edges; i++) {
        int u, v;
        cin >> u >> v;
        
        adj[u].push_back(v);
        adj[v].push_back(u); 
    }

    int startNode;
    cout << "Enter the starting node: ";
    cin >> startNode;

    vector<int> result = DFS(nodes, adj, startNode);

    cout << "DFS Traversal: ";
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
    cout << endl;

    return 0;
}