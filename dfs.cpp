
#include <iostream>
#include <vector>
using namespace std;

void DFS(int node, vector<vector<int>>& adj,
         vector<bool>& visited) {

    // Mark current vertex as visited
    visited[node] = true;

    cout << node << " ";

    // Visit all unvisited neighbours
    for (int neighbour : adj[node]) {

        if (!visited[neighbour]) {
            DFS(neighbour, adj, visited);
        }
    }
}

void startDFS(int start, vector<vector<int>>& adj, int V) {

    vector<bool> visited(V, false);

    cout << "DFS Traversal: ";

    DFS(start, adj, visited);

    cout << endl;
}

int main() {

    // ================= TEST CASE 1 =================
    // INPUT:
    // V = 5, E = 5
    // Edges:
    // 0 1
    // 0 2
    // 1 3
    // 1 4
    // 2 4
    // Starting vertex = 0

    // OUTPUT:
    // DFS Traversal: 0 1 3 4 2

    // WORKING STEP BY STEP:
    //
    // Step 1: Start from vertex 0.
    //         Visit 0.
    //
    // Step 2: Go to neighbour 1.
    //         Visit 1.
    //
    // Step 3: Go to neighbour 3.
    //         Visit 3. No unvisited neighbour.
    //         Backtrack to 1.
    //
    // Step 4: Go to neighbour 4.
    //         Visit 4.
    //         From 4, go to neighbour 2.
    //         Visit 2.
    //
    // Step 5: All neighbours are visited.
    //         Backtrack until recursion ends.
    //
    // Final Traversal: 0 1 3 4 2

    int V1 = 5;

    vector<vector<int>> adj1(V1);

    adj1[0].push_back(1);
    adj1[1].push_back(0);

    adj1[0].push_back(2);
    adj1[2].push_back(0);

    adj1[1].push_back(3);
    adj1[3].push_back(1);

    adj1[1].push_back(4);
    adj1[4].push_back(1);

    adj1[2].push_back(4);
    adj1[4].push_back(2);

    startDFS(0, adj1, V1);


    // ================= TEST CASE 2 =================
    // INPUT:
    // V = 6, E = 5
    // Edges:
    // 0 1
    // 0 2
    // 1 3
    // 2 4
    // 4 5
    // Starting vertex = 0

    // OUTPUT:
    // DFS Traversal: 0 1 3 2 4 5

    // WORKING STEP BY STEP:
    //
    // Step 1: Start from 0 and visit 0.
    //
    // Step 2: Go to 1 and visit 1.
    //
    // Step 3: Go to 3 and visit 3.
    //         No unvisited neighbour.
    //         Backtrack to 1 and then 0.
    //
    // Step 4: Go to 2 and visit 2.
    //
    // Step 5: Go to 4 and visit 4.
    //
    // Step 6: Go to 5 and visit 5.
    //         No unvisited neighbour.
    //
    // Final Traversal: 0 1 3 2 4 5

    int V2 = 6;

    vector<vector<int>> adj2(V2);

    adj2[0].push_back(1);
    adj2[1].push_back(0);

    adj2[0].push_back(2);
    adj2[2].push_back(0);

    adj2[1].push_back(3);
    adj2[3].push_back(1);

    adj2[2].push_back(4);
    adj2[4].push_back(2);

    adj2[4].push_back(5);
    adj2[5].push_back(4);

    startDFS(0, adj2, V2);

    return 0;
}


// ================= COMPLEXITY =================
//
// Time Complexity: O(V + E)
// V = Number of vertices
// E = Number of edges
//
// Space Complexity: O(V)
// Visited array + Recursive call stack
//
// Adjacency list storage: O(V + E)
