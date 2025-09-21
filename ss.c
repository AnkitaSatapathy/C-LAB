#include <stdio.h>
#include <stdlib.h>

// Adjacency list to represent the tree
struct Node {
    int vertex;
    struct Node* next;
};

int dfs(struct Node* adj[], int visited[], int n, int current, int root) {
    visited[current] = 1;
    int unvisited = 0;
    struct Node* temp = adj[current];
    while (temp != NULL) {
        if (temp->vertex != root && !visited[temp->vertex]) {
            unvisited++;
        }
        temp = temp->next;
    }
    return unvisited;
}

int findMinCars(struct Node* adj[], int n) {
    int visited[n + 1];
    for (int i = 0; i <= n; i++) {
        visited[i] = 0;
    }
    int minCars = 0;
    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            minCars++;
            dfs(adj, visited, n, i, 0);
        }
    }
    return minCars;
}

int main() {
    int n;
    scanf("%d", &n);

    // Create the adjacency list
    struct Node* adj[n + 1];
    for (int i = 0; i <= n; i++) {
        adj[i] = NULL;
    }

    for (int i = 0; i < n - 1; i++) {
        int u, v, c;
        scanf("%d %d %d", &u, &v, &c);
        if (c == 1) {
            // Create a new node and add it to the adjacency list
            struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
            newNode->vertex = v;
            newNode->next = adj[u];
            adj[u] = newNode;

            newNode = (struct Node*)malloc(sizeof(struct Node));
            newNode->vertex = u;
            newNode->next = adj[v];
            adj[v] = newNode;
        }
    }

    int minCars = findMinCars(adj, n);
    printf("%d\n", minCars);

    // Free the dynamically allocated memory
    for (int i = 0; i <= n; i++) {
        struct Node* temp = adj[i];
        while (temp != NULL) {
            struct Node* next = temp->next;
            free(temp);
            temp = next;
        }
    }

    return 0;
}