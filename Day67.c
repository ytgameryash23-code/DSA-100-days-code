/*Problem: Print topological ordering of a Directed Acyclic Graph (DAG) using DFS*/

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

// Add edge (DIRECTED)
void addEdge(struct Node* adj[], int u, int v) {
    struct Node* temp = newNode(v);
    temp->next = adj[u];
    adj[u] = temp;
}

// DFS function
void dfs(int v, int visited[], struct Node* adj[], int stack[], int* top) {
    visited[v] = 1;

    struct Node* temp = adj[v];
    while (temp) {
        if (!visited[temp->data]) {
            dfs(temp->data, visited, adj, stack, top);
        }
        temp = temp->next;
    }

    // Push to stack after visiting all neighbors
    stack[++(*top)] = v;
}

// Topological Sort
void topoSort(int n, struct Node* adj[]) {
    int visited[100] = {0};
    int stack[100];
    int top = -1;

    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            dfs(i, visited, adj, stack, &top);
        }
    }

    // Print stack (reverse order)
    while (top >= 0) {
        printf("%d ", stack[top--]);
    }
}

// Main
int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    struct Node* adj[100];

    for (int i = 0; i < n; i++)
        adj[i] = NULL;

    int u, v;

    // Input edges
    for (int i = 0; i < m; i++) {
        scanf("%d %d", &u, &v);
        addEdge(adj, u, v);
    }

    topoSort(n, adj);

    return 0;
}