
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

// Insert a node
Node* insert(Node* root, int val) {

    if (root == NULL)
        return new Node(val);

    if (val < root->data)
        root->left = insert(root->left, val);

    else if (val > root->data)
        root->right = insert(root->right, val);

    return root;
}

// Search an element
bool search(Node* root, int key) {

    if (root == NULL)
        return false;

    if (root->data == key)
        return true;

    if (key < root->data)
        return search(root->left, key);

    return search(root->right, key);
}

// Inorder: Left, Root, Right
void inorder(Node* root) {

    if (root == NULL)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// Preorder: Root, Left, Right
void preorder(Node* root) {

    if (root == NULL)
        return;

    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

// Postorder: Left, Right, Root
void postorder(Node* root) {

    if (root == NULL)
        return;

    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

// Find minimum value
Node* findMin(Node* root) {

    if (root == NULL)
        return NULL;

    while (root->left != NULL)
        root = root->left;

    return root;
}

// Find maximum value
Node* findMax(Node* root) {

    if (root == NULL)
        return NULL;

    while (root->right != NULL)
        root = root->right;

    return root;
}

// Delete a node
Node* deleteNode(Node* root, int key) {

    if (root == NULL)
        return root;

    if (key < root->data)
        root->left = deleteNode(root->left, key);

    else if (key > root->data)
        root->right = deleteNode(root->right, key);

    else {

        // Case 1: No child
        if (root->left == NULL && root->right == NULL) {
            delete root;
            return NULL;
        }

        // Case 2: One child
        else if (root->left == NULL) {
            Node* temp = root->right;
            delete root;
            return temp;
        }

        else if (root->right == NULL) {
            Node* temp = root->left;
            delete root;
            return temp;
        }

        // Case 3: Two children
        Node* temp = findMin(root->right);

        root->data = temp->data;

        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

// Count total nodes
int countNodes(Node* root) {

    if (root == NULL)
        return 0;

    return 1 + countNodes(root->left)
             + countNodes(root->right);
}

// Calculate height (in edges)
int height(Node* root) {

    if (root == NULL)
        return -1;

    return 1 + max(height(root->left),
                   height(root->right));
}

int main() {

    Node* root = NULL;

    int n, val, key;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter values: ";

    for (int i = 0; i < n; i++) {
        cin >> val;
        root = insert(root, val);
    }

    cout << "\nInorder: ";
    inorder(root);

    cout << "\nPreorder: ";
    preorder(root);

    cout << "\nPostorder: ";
    postorder(root);

    cout << "\n\nTotal nodes: " << countNodes(root);

    cout << "\nHeight: " << height(root);

    if (root != NULL) {
        cout << "\nMinimum: " << findMin(root)->data;
        cout << "\nMaximum: " << findMax(root)->data;
    }

    cout << "\n\nEnter element to search: ";
    cin >> key;

    if (search(root, key))
        cout << "Element found";
    else
        cout << "Element not found";

    cout << "\n\nEnter element to delete: ";
    cin >> key;

    root = deleteNode(root, key);

    cout << "Inorder after deletion: ";
    inorder(root);

    cout << endl;

    return 0;
}
//input  7
// 50 30 70 20 40 60 80
// 40
// 30


// Inorder: 20 30 40 50 60 70 80
// Preorder: 50 30 20 40 70 60 80
// Postorder: 20 40 30 60 80 70 50

// Total nodes: 7
// Height: 2
// Minimum: 20
// Maximum: 80

// // Element found
// Inorder after deletion: 20 40 50 60 70 80


// input 5
// 50 30 70 20 40
// 100
// 30

// Inorder: 20 30 40 50 70
// Preorder: 50 30 20 40 70
// Postorder: 20 40 30 70 50

// Total nodes: 5
// Height: 2
// Minimum: 20
// Maximum: 70

// Element not found
// Inorder after deletion: 20 40 50 70