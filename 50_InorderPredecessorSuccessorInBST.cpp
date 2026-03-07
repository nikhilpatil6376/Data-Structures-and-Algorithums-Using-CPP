#include <iostream>
#include <vector>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

Node* rightMostInLeftSubtree(Node* root) {
    while (root != NULL && root->right != NULL) {
        root = root->right;
    }
    return root;
}

Node* leftMostInRightSubtree(Node* root) {
    while (root != NULL && root->left != NULL) {
        root = root->left;
    }
    return root;
}

vector<int> getPredSucc(Node* root, int key) {
    Node* curr = root;
    Node* pred = NULL;
    Node* succ = NULL;

    while (curr != NULL) {
        if (key < curr->data) {
            succ = curr;
            curr = curr->left;
        } 
        else if (key > curr->data) {
            pred = curr;
            curr = curr->right;
        } 
        else {
            if (curr->left != NULL) {
                pred = rightMostInLeftSubtree(curr->left);
            }
            if (curr->right != NULL) {
                succ = leftMostInRightSubtree(curr->right);
            }
            break;
        }
    }

    int predVal = (pred != NULL) ? pred->data : -1;
    int succVal = (succ != NULL) ? succ->data : -1;

    return {predVal, succVal};
}

// Helper function to insert into BST
Node* insert(Node* root, int val) {
    if (root == NULL) return new Node(val);

    if (val < root->data)
        root->left = insert(root->left, val);
    else
        root->right = insert(root->right, val);

    return root;
}

int main() {
    Node* root = NULL;

    // Build BST
    root = insert(root, 20);
    insert(root, 8);
    insert(root, 22);
    insert(root, 4);
    insert(root, 12);
    insert(root, 10);
    insert(root, 14);

    int key = 10;
    vector<int> res = getPredSucc(root, key);

    cout << "Predecessor: " << res[0] << endl;
    cout << "Successor: " << res[1] << endl;

    return 0;
}
