
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void BFS(int start, vector<vector<int>>& adj, int V) {

    vector<bool> visited(V, false);
    queue<int> q;

    visited[start] = true;
    q.push(start);

    cout << "BFS Traversal: ";

    while (!q.empty()) {

        int node = q.front();
        q.pop();

        cout << node << " ";

        for (int neighbour : adj[node]) {

            if (!visited[neighbour]) {

                visited[neighbour] = true;
                q.push(neighbour);
            }
        }
    }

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
    // BFS Traversal: 0 1 2 3 4

    // WORKING STEP BY STEP:
    // Step 1: Start from vertex 0.
    //         Queue = [0]
    //
    // Step 2: Remove 0, visit its neighbours 1 and 2.
    //         Queue = [1, 2]
    //
    // Step 3: Remove 1, visit its unvisited neighbours 3 and 4.
    //         Queue = [2, 3, 4]
    //
    // Step 4: Remove 2. Neighbour 4 is already visited.
    //         Queue = [3, 4]
    //
    // Step 5: Remove 3 and then 4.
    //         Queue becomes empty.
    //
    // Final Traversal: 0 1 2 3 4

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

    BFS(0, adj1, V1);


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
    // BFS Traversal: 0 1 2 3 4 5

    // WORKING STEP BY STEP:
    // Step 1: Start from 0.
    //         Queue = [0]
    //
    // Step 2: Visit neighbours 1 and 2.
    //         Queue = [1, 2]
    //
    // Step 3: Remove 1 and visit neighbour 3.
    //         Queue = [2, 3]
    //
    // Step 4: Remove 2 and visit neighbour 4.
    //         Queue = [3, 4]
    //
    // Step 5: Remove 3, then 4 and visit 5.
    //         Queue = [5]
    //
    // Step 6: Remove 5. Queue becomes empty.
    //
    // Final Traversal: 0 1 2 3 4 5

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

    BFS(0, adj2, V2);

    return 0;
}


// ================= COMPLEXITY =================
//
// Time Complexity: O(V + E)
// V = Number of vertices
// E = Number of edges
//
// Space Complexity: O(V)
// Visited array + Queue
//
// Adjacency list storage: O(V + E)
