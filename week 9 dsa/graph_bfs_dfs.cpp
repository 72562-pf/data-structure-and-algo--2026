
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

const int SIZE = 6;

// Graph nodes: A, B, C, D, E, F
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

// Display the graph
void displayGraph() {
    cout << "\n--- Graph Connections ---\n";

    for (int i = 0; i < SIZE; i++) {
        cout << char('A' + i) << " -> ";

        for (int neighbor : graph[i]) {
            cout << char('A' + neighbor) << " ";
        }

        cout << endl;
    }
}

// Display direct neighbors of a node
void showNeighbors(char node) {
    int index = getIndex(node);

    cout << "\nNeighbors of " << node << ": ";

    if (graph[index].empty()) {
        cout << "No connections";
    }

    for (int neighbor : graph[index]) {
        cout << char('A' + neighbor) << " ";
    }

    cout << endl;
}

// BFS - Breadth First Search
void BFS(char start) {
    vector<bool> visited(SIZE, false);
    queue<int> q;

    int startIndex = getIndex(start);

    visited[startIndex] = true;
    q.push(startIndex);

    cout << "\nBFS Traversal: ";

    while (!q.empty()) {
        int current = q.front();
        q.pop();

        cout << char('A' + current) << " ";

        for (int neighbor : graph[current]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }

    cout << endl;
}

// DFS - Depth First Search
void DFS(int node, vector<bool>& visited) {
    visited[node] = true;

    cout << char('A' + node) << " ";

    for (int neighbor : graph[node]) {
        if (!visited[neighbor]) {
            DFS(neighbor, visited);
        }
    }
}

// DFS starting function
void startDFS(char start) {
    vector<bool> visited(SIZE, false);

    cout << "\nDFS Traversal: ";
    DFS(getIndex(start), visited);

    cout << endl;
}

// Create the initial graph
void createGraph() {
    addEdge(0, 1); // A-B
    addEdge(0, 2); // A-C
    addEdge(1, 3); // B-D
    addEdge(1, 4); // B-E
    addEdge(2, 4); // C-E
    addEdge(3, 5); // D-F
    addEdge(4, 5); // E-F
}

// Main menu
int main() {
    createGraph();

    int choice;
    char node;

    do {
        cout << "\n===== GRAPH MENU =====\n";
        cout << "1. Display Graph\n";
        cout << "2. BFS Traversal\n";
        cout << "3. DFS Traversal\n";
        cout << "4. Find Neighbors of a Node\n";
        cout << "5. Add an Edge\n";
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
                    showNeighbors(node);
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
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 6);

    return 0;
}
