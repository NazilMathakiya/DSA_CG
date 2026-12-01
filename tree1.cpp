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

int main() {
    // Root node
    Node* root = new Node('8');

    // Level 1
    root->left = new Node('7');
    root->right = new Node('6');

    // Level 2
    root->left->left = new Node('9');
    root->left->right = new Node('N');

    root->right->left = new Node('3');
    root->right->right = new Node('N');

    // Level 3
    root->left->left->left = new Node('N');
    root->left->left->right = new Node('N');

    root->right->left->left = new Node('N');
    root->right->left->right = new Node('N');

    return 0;
}
//find count of total node , and leaf node find, not null leaf node