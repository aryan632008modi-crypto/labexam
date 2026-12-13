
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Structure to store edges
struct Edge {
    int u, v, weight;
};

// Disjoint Set Union (DSU)
class DSU {
    vector<int> parent, size;

public:
    DSU(int n) {
        parent.resize(n);
        size.resize(n, 1);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    // Find the parent of a node
    int find(int x) {

        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    // Join two sets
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

// Compare edges by weight
bool cmp(Edge a, Edge b) {
    return a.weight < b.weight;
}

void kruskal(int n, vector<Edge>& edges) {

    // Sort edges in increasing order
    sort(edges.begin(), edges.end(), cmp);

    DSU dsu(n);

    int totalCost = 0;
    int count = 0;

    cout << "\nMinimum Spanning Tree:\n";

    for (int i = 0; i < edges.size(); i++) {

        int u = edges[i].u;
        int v = edges[i].v;
        int w = edges[i].weight;

        // Check whether adding edge creates a cycle
        if (dsu.find(u) != dsu.find(v)) {

            dsu.unite(u, v);

            cout << u << " - " << v
                 << " : " << w << endl;

            totalCost += w;
            count++;

            // MST needs exactly n-1 edges
            if (count == n - 1)
                break;
        }
    }

    if (count != n - 1) {
        cout << "MST not possible: Graph is disconnected.\n";
        return;
    }

    cout << "Minimum Cost: " << totalCost << endl;
}

int main() {

    int n, m;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> m;

    vector<Edge> edges(m);

    cout << "Enter edges (u v weight):\n";

    for (int i = 0; i < m; i++) {
        cin >> edges[i].u
            >> edges[i].v
            >> edges[i].weight;
    }

    kruskal(n, edges);

    return 0;
}


// ================= TEST CASE 1 =================

// INPUT:
// 5
// 7
// 0 1 2
// 0 3 6
// 1 2 3
// 1 3 8
// 1 4 5
// 2 4 7
// 3 4 9

// OUTPUT:
// Minimum Spanning Tree:
// 0 - 1 : 2
// 1 - 2 : 3
// 1 - 4 : 5
// 0 - 3 : 6
// Minimum Cost: 16

// WORKING STEP BY STEP:
//
// Step 1: Sort all edges in increasing order of weight.
//
//         0-1 = 2
//         1-2 = 3
//         1-4 = 5
//         0-3 = 6
//         2-4 = 7
//         1-3 = 8
//         3-4 = 9
//
// Step 2: Select edge 0-1 (weight 2).
//         No cycle is formed.
//
// Step 3: Select edge 1-2 (weight 3).
//         No cycle is formed.
//
// Step 4: Select edge 1-4 (weight 5).
//         No cycle is formed.
//
// Step 5: Select edge 0-3 (weight 6).
//         All 5 vertices are connected.
//         MST has 4 edges.
//
//         Total Cost = 2 + 3 + 5 + 6 = 16.


// ================= TEST CASE 2 =================

// INPUT:
// 4
// 5
// 0 1 10
// 0 2 6
// 0 3 5
// 1 3 15
// 2 3 4

// OUTPUT:
// Minimum Spanning Tree:
// 2 - 3 : 4
// 0 - 3 : 5
// 0 - 1 : 10
// Minimum Cost: 19

// WORKING STEP BY STEP:
//
// Step 1: Sort edges by increasing weight.
//
//         2-3 = 4
//         0-3 = 5
//         0-2 = 6
//         0-1 = 10
//         1-3 = 15
//
// Step 2: Select 2-3 (weight 4).
//
// Step 3: Select 0-3 (weight 5).
//
// Step 4: Skip 0-2 (weight 6).
//         It creates a cycle because 0 and 2
//         are already connected through vertex 3.
//
// Step 5: Select 0-1 (weight 10).
//         All 4 vertices are connected.
//
//         Total Cost = 4 + 5 + 10 = 19.


// ================= COMPLEXITY =================

// Time Complexity: O(E log E)
//
// Sorting all edges takes O(E log E).
// DSU operations take almost constant amortized time.
//
// Space Complexity: O(V + E)
//
// Edge list: O(E)
// DSU arrays: O(V)
//
// Algorithm: Greedy
// Purpose: Minimum Spanning Tree
// MST edges: V - 1
