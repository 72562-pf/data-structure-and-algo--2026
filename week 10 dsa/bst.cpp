#include <iostream>
using namespace std;

struct BSTNode
{
    int data;
    BSTNode *left;
    BSTNode *right;
};

// Create a new node
BSTNode *createNode(int value)
{
    BSTNode *node = new BSTNode;
    node->data = value;
    node->left = NULL;
    node->right = NULL;
    return node;
}

// Insert a value into the BST
BSTNode *insert(BSTNode *root, int value)
{
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

// Root -> Left -> Right
void Preorder(BSTNode *root)
{
    if (root == NULL)
        return;
    cout << root->data << " ";
    Preorder(root->left);
    Preorder(root->right);
}

// Left -> Root -> Right
void Inorder(BSTNode *root)
{
    if (root == NULL)
        return;
    Inorder(root->left);
    cout << root->data << " ";
    Inorder(root->right);
}

// Left -> Right -> Root
void Postorder(BSTNode *root)
{
    if (root == NULL)
        return;
    Postorder(root->left);
    Postorder(root->right);
    cout << root->data << " ";
}

int main()
{
    BSTNode *root = NULL;
    int values[] = {50, 30, 70, 20, 40, 60, 80, 35, 45};
    int n = sizeof(values) / sizeof(values[0]);

    for (int i = 0; i < n; i++)
        root = insert(root, values[i]);

    cout << "Preorder Traversal:" << endl;
    Preorder(root);
    cout << endl
         << endl;

    cout << "Inorder Traversal:" << endl;
    Inorder(root);
    cout << endl
         << endl;

    cout << "Postorder Traversal:" << endl;
    Postorder(root);
    cout << endl;

    return 0;
}