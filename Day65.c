/*Problem: Using DFS and parent tracking, detect if undirected graph has a cycle.

Output:
- YES or NO*/

#include <stdio.h>
#include <stdlib.h>

// Node for adjacency list
struct Node {
    int data;
    struct Node* next;
};

// Create new node
struct Node* newNode(int v) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = v;
    temp->next = NULL;
    return temp;
}

// Add edge (undirected)
void addEdge(struct Node* adj[], int u, int v) {
    struct Node* temp = newNode(v);
    temp->next = adj[u];
    adj[u] = temp;

    temp = newNode(u);
    temp->next = adj[v];
    adj[v] = temp;
}

// DFS to detect cycle
int dfs(int v, int visited[], struct Node* adj[], int parent) {
    visited[v] = 1;

    struct Node* temp = adj[v];
    while (temp) {
        int neighbor = temp->data;

        if (!visited[neighbor]) {
            if (dfs(neighbor, visited, adj, v))
                return 1;
        }
        else if (neighbor != parent) {
            return 1; // Cycle found
        }

        temp = temp->next;
    }
    return 0;
}

// Check cycle
int hasCycle(int n, struct Node* adj[]) {
    int visited[100] = {0};

    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            if (dfs(i, visited, adj, -1))
                return 1;
        }
    }
    return 0;
}

// Main
int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    struct Node* adj[100];

    for (int i = 0; i < n; i++)
        adj[i] = NULL;

    int u, v;

    for (int i = 0; i < m; i++) {
        scanf("%d %d", &u, &v);
        addEdge(adj, u, v);
    }

    if (hasCycle(n, adj))
        printf("YES");
    else
        printf("NO");

    return 0;
}