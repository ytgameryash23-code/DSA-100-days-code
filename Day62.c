/*Problem: Build a graph with adjacency list representation. Use linked lists or dynamic arrays.

Input:
- n (vertices)
- m (edges)
- edges (u, v)

Output:
- List of adjacency lists for each vertex*/

#include <stdio.h>
#include <stdlib.h>

// Node for linked list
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

// Add edge
void addEdge(struct Node* adj[], int u, int v) {
    // Add v to u's list
    struct Node* temp = newNode(v);
    temp->next = adj[u];
    adj[u] = temp;

    // For undirected graph, add u to v's list
    temp = newNode(u);
    temp->next = adj[v];
    adj[v] = temp;

    // For directed graph, comment above 3 lines and keep only first part
}

// Print adjacency list
void printGraph(struct Node* adj[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d -> ", i);
        struct Node* temp = adj[i];
        while (temp) {
            printf("%d ", temp->data);
            temp = temp->next;
        }
        printf("\n");
    }
}

// Main
int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    struct Node* adj[100];

    // Initialize all lists as NULL
    for (int i = 0; i < n; i++) {
        adj[i] = NULL;
    }

    int u, v;

    // Input edges
    for (int i = 0; i < m; i++) {
        scanf("%d %d", &u, &v);
        addEdge(adj, u, v);
    }

    printGraph(adj, n);

    return 0;
}