
#include <iostream>
using namespace std;

struct Node {
    char data;
    Node* left;
    Node* right;

    Node(char value) {
        data = value;
        left = right = nullptr;
    }
};

// Count total nodes
int countNodes(Node* root) {
    if (root == nullptr)
        return 0;

    return 1 + countNodes(root->left) + countNodes(root->right);
}

// Count leaf nodes
int countLeafNodes(Node* root) {
    if (root == nullptr)
        return 0;

    if (root->left == nullptr && root->right == nullptr)
        return 1;

    return countLeafNodes(root->left) +
           countLeafNodes(root->right);
}

// Count non-null leaf nodes
int countNonNullLeafNodes(Node* root) {
    if (root == nullptr)
        return 0;

    if (root->left == nullptr && root->right == nullptr) {
        if (root->data != 'N')
            return 1;
        else
            return 0;
    }

    return countNonNullLeafNodes(root->left) +
           countNonNullLeafNodes(root->right);
}

int main() {
    Node* root = new Node('8');

    root->left = new Node('7');
    root->right = new Node('6');

    root->left->left = new Node('9');
    root->left->right = new Node('N');

    root->right->left = new Node('3');
    root->right->right = new Node('N');

    root->left->left->left = new Node('N');
    root->left->left->right = new Node('N');

    root->right->left->left = new Node('N');
    root->right->left->right = new Node('N');

    cout << "Total nodes: " << countNodes(root) << endl;
    cout << "Leaf nodes: " << countLeafNodes(root) << endl;
    cout << "Non-null leaf nodes: "
         << countNonNullLeafNodes(root) << endl;

    return 0;
}
