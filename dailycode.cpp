
#include <iostream>
#include <vector>
using namespace std;

void dfs(int node, vector<vector<int>>& adj,vector<bool>& visited) {

    visited[node] = true;

    for (int i = 0; i < adj.size(); i++) {

        if (adj[node][i] == 1 && !visited[i]) {
            dfs(i, adj, visited);
        }
    }
}

int findCircleNum(vector<vector<int>>& adj) {

    int n = adj.size();

    vector<bool> visited(n, false);

    int provinces = 0;

    for (int i = 0; i < n; i++) {

        if (!visited[i]) {

            provinces++;

            dfs(i, adj, visited);
        }
    }

    return provinces;
}

int main() {

    vector<vector<int>> adj = {
        {1, 1, 0},
        {1, 1, 0},
        {0, 0, 1}
    };

    cout << "Number of Provinces: "
         << findCircleNum(adj);

    return 0;
}




#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {

    int n = 5;

    vector<vector<int>> adj = {
        {1,1,0,0,0},
        {1,1,0,0,0},
        {0,0,1,1,0},
        {0,0,1,1,0},
        {0,0,0,0,1}
    };

    vector<int> visited(n, 0);

    int count = 0;

    for (int i = 0; i < n; i++) {

        if (visited[i] == 0) {

            count++;

            queue<int> q;

            q.push(i);
            visited[i] = 1;

            while (!q.empty()) {

                int node = q.front();
                q.pop();

                for (int j = 0; j < n; j++) {

                    if (adj[node][j] == 1 &&
                        visited[j] == 0) {

                        visited[j] = 1;
                        q.push(j);
                    }
                }
            }
        }
    }

    cout << "Number of Provinces: " << count;

    return 0;
}
