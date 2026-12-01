
#include <iostream>
#include <vector>
using namespace std;

const int SIZE = 6;

// Adjacency list
vector<vector<int>> graph(SIZE);

// Convert node letter into index
int getIndex(char node) {
    return node - 'A';
}

// Add an undirected edge
void addEdge(int u, int v) {
    graph[u].push_back(v);
    graph[v].push_back(u);
}

// Display adjacency list
void displayGraph() {
    cout << "\n--- Adjacency List ---\n";

    for (int i = 0; i < SIZE; i++) {
        cout << char('A' + i) << " -> ";

        for (int neighbor : graph[i]) {
            cout << char('A' + neighbor) << " ";
        }

        cout << endl;
    }
}

// BFS (Breadth First Search)
void BFS(char start) {
    vector<bool> visited(SIZE, false);
    vector<int> queue;
    int front = 0;

    int startIndex = getIndex(start);

    visited[startIndex] = true;
    queue.push_back(startIndex);

    cout << "\nBFS Traversal: ";

    while (front < queue.size()) {
        int current = queue[front];
        front++;

        cout << char('A' + current) << " ";

        for (int neighbor : graph[current]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                queue.push_back(neighbor);
            }
        }
    }

    cout << endl;
}

// DFS (Depth First Search)
void DFS(int node, vector<bool>& visited) {
    visited[node] = true;

    cout << char('A' + node) << " ";

    for (int neighbor : graph[node]) {
        if (!visited[neighbor]) {
            DFS(neighbor, visited);
        }
    }
}

// Start DFS
void startDFS(char start) {
    vector<bool> visited(SIZE, false);

    cout << "\nDFS Traversal: ";
    DFS(getIndex(start), visited);

    cout << endl;
}

// Create graph according to Lab Task 8
void createGraph() {
    addEdge(0, 1); // A-B
    addEdge(0, 3); // A-D
    addEdge(0, 5); // A-F

    addEdge(1, 3); // B-D
    addEdge(1, 4); // B-E

    addEdge(3, 4); // D-E
    addEdge(3, 5); // D-F

    addEdge(4, 5); // E-F
    addEdge(4, 2); // E-C

    addEdge(5, 2); // F-C
}

// Main program
int main() {
    createGraph();

    int choice;
    char node;

    do {
        cout << "\n===== GRAPH MENU =====\n";
        cout << "1. Display Graph\n";
        cout << "2. BFS Traversal\n";
        cout << "3. DFS Traversal\n";
        cout << "4. Find Neighbors\n";
        cout << "5. Add Edge\n";
        cout << "6. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                displayGraph();
                break;

            case 2:
                cout << "Enter starting node (A-F): ";
                cin >> node;

                if (node >= 'A' && node <= 'F') {
                    BFS(node);
                } else {
                    cout << "Invalid node!\n";
                }
                break;

            case 3:
                cout << "Enter starting node (A-F): ";
                cin >> node;

                if (node >= 'A' && node <= 'F') {
                    startDFS(node);
                } else {
                    cout << "Invalid node!\n";
                }
                break;

            case 4:
                cout << "Enter node (A-F): ";
                cin >> node;

                if (node >= 'A' && node <= 'F') {
                    int index = getIndex(node);

                    cout << "Neighbors of " << node << ": ";

                    for (int neighbor : graph[index]) {
                        cout << char('A' + neighbor) << " ";
                    }

                    cout << endl;
                } else {
                    cout << "Invalid node!\n";
                }
                break;

            case 5: {
                char u, v;

                cout << "Enter two nodes to connect (A-F): ";
                cin >> u >> v;

                if (u >= 'A' && u <= 'F' &&
                    v >= 'A' && v <= 'F' && u != v) {

                    addEdge(getIndex(u), getIndex(v));
                    cout << "Edge added successfully!\n";
                } else {
                    cout << "Invalid nodes!\n";
                }
                break;
            }

            case 6:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 6);

    return 0;
}
