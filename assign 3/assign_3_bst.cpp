#include <iostream>
using namespace std;

struct BSTNode
{
    int data;
    BSTNode *left;
    BSTNode *right;
};

// Insert a node using recursion
BSTNode *Insert(BSTNode *root, int data)
{
    if (root == NULL)
    {
        BSTNode *newNode = new BSTNode;
        newNode->data = data;
        newNode->left = NULL;
        newNode->right = NULL;
        return newNode;
    }

    if (data < root->data)
    {
        root->left = Insert(root->left, data);
    }
    else if (data > root->data)
    {
        root->right = Insert(root->right, data);
    }

    return root;
}

// Search for a value using recursion
bool Search(BSTNode *root, int data)
{
    if (root == NULL)
    {
        return false;
    }

    if (root->data == data)
    {
        return true;
    }

    if (data < root->data)
    {
        return Search(root->left, data);
    }
    else
    {
        return Search(root->right, data);
    }
}

// Display BST using inorder traversal
void Inorder(BSTNode *root)
{
    if (root != NULL)
    {
        Inorder(root->left);
        cout << root->data << " ";
        Inorder(root->right);
    }
}

// Display BST using preorder traversal
void Preorder(BSTNode *root)
{
    if (root != NULL)
    {
        cout << root->data << " ";
        Preorder(root->left);
        Preorder(root->right);
    }
}

// Display BST using postorder traversal
void Postorder(BSTNode *root)
{
    if (root != NULL)
    {
        Postorder(root->left);
        Postorder(root->right);
        cout << root->data << " ";
    }
}

// Find the smallest value using recursion
BSTNode *FindMin(BSTNode *root)
{
    if (root == NULL || root->left == NULL)
    {
        return root;
    }

    return FindMin(root->left);
}

// Find the largest value using recursion
BSTNode *FindMax(BSTNode *root)
{
    if (root == NULL || root->right == NULL)
    {
        return root;
    }

    return FindMax(root->right);
}

// Calculate height of the tree using recursion
int Height(BSTNode *root)
{
    if (root == NULL)
    {
        return -1;
    }

    int leftHeight = Height(root->left);
    int rightHeight = Height(root->right);

    if (leftHeight > rightHeight)
    {
        return leftHeight + 1;
    }
    else
    {
        return rightHeight + 1;
    }
}

// Count total nodes using recursion
int CountNodes(BSTNode *root)
{
    if (root == NULL)
    {
        return 0;
    }

    return 1 + CountNodes(root->left) + CountNodes(root->right);
}

// Count leaf nodes using recursion
int CountLeafNodes(BSTNode *root)
{
    if (root == NULL)
    {
        return 0;
    }

    if (root->left == NULL && root->right == NULL)
    {
        return 1;
    }

    return CountLeafNodes(root->left) + CountLeafNodes(root->right);
}

// Main function
int main()
{
    BSTNode *root = NULL;

    int choice;
    int data;

    // Insert sample values into BST
    root = Insert(root, 50);
    root = Insert(root, 30);
    root = Insert(root, 70);
    root = Insert(root, 20);
    root = Insert(root, 40);
    root = Insert(root, 60);
    root = Insert(root, 80);

    do
    {
        cout << "\n\n===== BINARY SEARCH TREE MENU =====";
        cout << "\n1. Insert";
        cout << "\n2. Search";
        cout << "\n3. Inorder Traversal";
        cout << "\n4. Preorder Traversal";
        cout << "\n5. Postorder Traversal";
        cout << "\n6. Find Minimum";
        cout << "\n7. Find Maximum";
        cout << "\n8. Find Height";
        cout << "\n9. Count Total Nodes";
        cout << "\n10. Count Leaf Nodes";
        cout << "\n0. Exit";

        cout << "\n\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value to insert: ";
            cin >> data;

            root = Insert(root, data);

            cout << "Value inserted successfully.";
            break;

        case 2:
            cout << "Enter value to search: ";
            cin >> data;

            if (Search(root, data))
            {
                cout << "Value found in BST.";
            }
            else
            {
                cout << "Value not found in BST.";
            }
            break;

        case 3:
            cout << "Inorder: ";
            Inorder(root);
            break;

        case 4:
            cout << "Preorder: ";
            Preorder(root);
            break;

        case 5:
            cout << "Postorder: ";
            Postorder(root);
            break;

        case 6:
            if (root == NULL)
            {
                cout << "Tree is empty.";
            }
            else
            {
                cout << "Minimum value: " << FindMin(root)->data;
            }
            break;

        case 7:
            if (root == NULL)
            {
                cout << "Tree is empty.";
            }
            else
            {
                cout << "Maximum value: " << FindMax(root)->data;
            }
            break;

        case 8:
            cout << "Height of tree: " << Height(root);
            break;

        case 9:
            cout << "Total nodes: " << CountNodes(root);
            break;

        case 10:
            cout << "Leaf nodes: " << CountLeafNodes(root);
            break;

        case 0:
            cout << "Program ended.";
            break;

        default:
            cout << "Invalid choice. Try again.";
        }

    } while (choice != 0);

    return 0;
}
