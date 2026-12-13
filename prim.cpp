
#include <iostream>
#include <vector>
#include <climits>
using namespace std;

void prims(int n, vector<vector<int>>& graph) {

    vector<int> key(n, INT_MAX);
    vector<bool> mst(n, false);
    vector<int> parent(n, -1);

    // Start from vertex 0
    key[0] = 0;

    for (int count = 0; count < n - 1; count++) {

        // Find minimum key vertex not visited
        int u = -1;

        for (int i = 0; i < n; i++) {

            if (!mst[i] && (u == -1 || key[i] < key[u])) {
                u = i;
            }
        }

        // Mark vertex as visited
        mst[u] = true;

        // Update adjacent vertices
        for (int v = 0; v < n; v++) {

            if (graph[u][v] != 0 &&
                !mst[v] &&
                graph[u][v] < key[v]) {

                key[v] = graph[u][v];
                parent[v] = u;
            }
        }
    }

    int totalCost = 0;

    cout << "\nMinimum Spanning Tree:\n";

    for (int i = 1; i < n; i++) {

        cout << parent[i] << " - " << i
             << " : " << graph[i][parent[i]] << endl;

        totalCost += graph[i][parent[i]];
    }

    cout << "Minimum Cost: " << totalCost << endl;
}

int main() {

    int n;

    cout << "Enter number of vertices: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid number of vertices";
        return 0;
    }

    vector<vector<int>> graph(n, vector<int>(n));

    cout << "Enter adjacency matrix:\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> graph[i][j];
        }
    }

    prims(n, graph);

    return 0;
}

// ================= TEST CASE 1 =================

// INPUT:
// 5
// 0 2 0 6 0
// 2 0 3 8 5
// 0 3 0 0 7
// 6 8 0 0 9
// 0 5 7 9 0

// OUTPUT:
// Minimum Spanning Tree:
// 0 - 1 : 2
// 1 - 2 : 3
// 0 - 3 : 6
// 1 - 4 : 5
// Minimum Cost: 16

// WORKING STEP BY STEP:
// Step 1: Start from vertex 0.
//         Select edge 0-1 with weight 2.
//
// Step 2: Select edge 1-2 with weight 3.
//
// Step 3: Select edge 1-4 with weight 5.
//
// Step 4: Select edge 0-3 with weight 6.
//
// Step 5: All 5 vertices are connected.
//         Total Cost = 2 + 3 + 5 + 6 = 16.


// ================= TEST CASE 2 =================

// INPUT:
// 4
// 0 10 6 5
// 10 0 0 15
// 6 0 0 4
// 5 15 4 0

// OUTPUT:
// Minimum Spanning Tree:
// 0 - 1 : 10
// 3 - 2 : 4
// 0 - 3 : 5
// Minimum Cost: 19

// WORKING STEP BY STEP:
// Step 1: Start from vertex 0.
//
// Step 2: Select edge 0-3 with weight 5.
//
// Step 3: Select edge 3-2 with weight 4.
//
// Step 4: Select edge 0-1 with weight 10.
//
// Step 5: All 4 vertices are connected.
//         Total Cost = 5 + 4 + 10 = 19.


// ================= COMPLEXITY =================

// Time Complexity (TC): O(V^2)
//
// Space Complexity (SC): O(V^2)
//
// V = Number of vertices.
//
// Algorithm: Greedy
// Purpose: Minimum Spanning Tree
// Number of MST edges: V - 1
