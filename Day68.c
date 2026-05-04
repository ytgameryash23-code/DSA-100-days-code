/*Problem: Implement topological sorting using in-degree array and queue (Kahnâ€™s Algorithm).*/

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

// Add directed edge
void addEdge(struct Node* adj[], int u, int v) {
    struct Node* temp = newNode(v);
    temp->next = adj[u];
    adj[u] = temp;
}

// Queue
int queue[100], front = 0, rear = 0;

void enqueue(int x) {
    queue[rear++] = x;
}

int dequeue() {
    return queue[front++];
}

int isEmpty() {
    return front == rear;
}

// Kahn's Algorithm
void topoSort(int n, struct Node* adj[]) {
    int indegree[100] = {0};

    // Calculate indegree
    for (int i = 0; i < n; i++) {
        struct Node* temp = adj[i];
        while (temp) {
            indegree[temp->data]++;
            temp = temp->next;
        }
    }

    // Push all nodes with indegree 0
    for (int i = 0; i < n; i++) {
        if (indegree[i] == 0) {
            enqueue(i);
        }
    }

    int count = 0;

    while (!isEmpty()) {
        int v = dequeue();
        printf("%d ", v);
        count++;

        struct Node* temp = adj[v];
        while (temp) {
            indegree[temp->data]--;

            if (indegree[temp->data] == 0) {
                enqueue(temp->data);
            }

            temp = temp->next;
        }
    }

    // Check for cycle
    if (count != n) {
        printf("\nCycle detected!");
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