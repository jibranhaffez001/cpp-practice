#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class DSU {
public:
    vector<int> parent, size;

    DSU(int n) {
        parent.resize(n);
        size.resize(n, 1);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b)
            return;

        if (size[a] < size[b])
            swap(a, b);

        parent[b] = a;
        size[a] += size[b];
    }
};

class Edge {
public:
    int u, v, wt;

    Edge(int a, int b, int w) {
        u = a;
        v = b;
        wt = w;
    }
};

int main() {

    int V = 4;

    vector<Edge> edges;

    edges.push_back(Edge(0, 1, 10));
    edges.push_back(Edge(0, 2, 6));
    edges.push_back(Edge(0, 3, 5));
    edges.push_back(Edge(1, 3, 15));
    edges.push_back(Edge(2, 3, 4));

    sort(edges.begin(), edges.end(),
        [](Edge a, Edge b) {
            return a.wt < b.wt;
        });

    DSU dsu(V);

    int totalWeight = 0;

    cout << "Edges in Minimum Spanning Tree:\n";

    for (auto edge : edges) {

        int u = edge.u;
        int v = edge.v;
        int wt = edge.wt;

        if (dsu.find(u) != dsu.find(v)) {

            dsu.unite(u, v);

            cout << u << " - " << v
                 << " : " << wt << endl;

            totalWeight += wt;
        }
    }

    cout << "Minimum Cost = " << totalWeight;

    return 0;
}
