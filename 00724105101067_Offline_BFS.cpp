#include<bits/stdc++.h>
using namespace std;


vector<int> BFS(int totalNodes, vector<int> adj[], int startNode) {
    vector<int> ans;
    vector<bool> visited(totalNodes + 1, 0);
    queue<int> q;

    q.push(startNode);
    visited[startNode] = true;

    while(!q.empty()) {
        int v = q.front();
        q.pop();
        ans.push_back(v);

        for ( int i = 0 ; i < adj[v].size() ; i++ )
        {
            if ( !visited[adj[v][i]])
            {
                visited[adj[v][i]] = 1 ;
                q.push(adj[v][i]);
            }
        }
    }
    return ans;
}

int main() {

    
    // T.C == O ( V + E ) 
    // S.C == O ( V )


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

    vector<int> result = BFS(nodes, adj, startNode);

    cout << "BFS Traversal: ";
    
    for ( int i = 0 ; i < result.size() ; i++ ) cout << result[i] << " ";
    cout << endl;

    return 0;
}