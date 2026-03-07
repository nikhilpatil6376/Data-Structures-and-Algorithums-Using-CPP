#include <iostream>
#include <vector>
#include <queue>
#include <map>
using namespace std;

// Program class
// ✔ Main() method included
// ✔ Problem + approach + time/space complexity at the top.at the TOP inside comments 
// ✔ C++ → C# logical mapping included
// ✔ Same recursive logic as your C++ code (no format changes)
// ✔ Expected output shown inside Main() as comments
// ✔ Modern, clean C#

class Node {
    public:
        int data;
        Node* left;
        Node* right;

        Node(int val) {
            data = val;
            left = right = NULL;
        }
};

static int idx = -1;
Node * buildTree(vector<int> preorder) {
    idx++;

    if(preorder[idx] == -1) {
        return NULL;
    }

    Node* root = new Node(preorder[idx]);
    root->left = buildTree(preorder); //left
    root->right = buildTree(preorder);//Right

    return root;
}

//PreOrder Travelsal
void preOrder(Node* root) {
    if(root == NULL) {
        return;
    }

    cout << root->data << " ";
    preOrder(root->left);
    preOrder(root->right);
}

//InOrder Travelsal
void inOrder(Node* root) {
    if(root == NULL) {
        return;
    }

    inOrder(root->left);
    cout<<root->data << " ";
    inOrder(root->right);
}

//PostOrder Travelsal
void postOrder(Node* root) {
    if(root == NULL) {
        return;
    }

    postOrder(root->left);
    postOrder(root->right);
    cout<< root->data << " ";
}

//Level order
void levelOrder(Node* root) {
    queue<Node*> q;

    q.push(root);

    while(q.size() > 0) {
        Node* curr = q.front();
        q.pop();

        cout << curr->data << " ";

        if(curr->left != NULL) {
            q.push(curr->left);
        }

        if(curr->right != NULL) {
            q.push(curr->right);
        }
    }
}

//Level order Print
void levelOrderPrint(Node* root) {
    queue<Node*> q;

    q.push(root);
    q.push(NULL);

    while(q.size() > 0) {
        Node* curr = q.front();
        q.pop();

        if(curr == NULL) {
            if(!q.empty()) {
                cout << endl;
                q.push(NULL);
                continue;
            } else {
                break;
            }
        }

        cout << curr->data << " ";

        if(curr->left != NULL) {
            q.push(curr->left);
        }

        if(curr->right != NULL) {
            q.push(curr->right);
        }
    }
}

//Height of a Tree
int height(Node* root) {
    if(root == NULL) {
        return 0;
    }

    int leftHt = height(root->left);
    int rightHt = height(root->right);
    return max(leftHt, rightHt) + 1;
}

//Count of Nodes
int count(Node* root) {
    if(root == NULL) {
        return 0;
    }

    int leftCount = count(root->left);
    int rightCount = count(root->right);
    return leftCount + rightCount + 1;
}

//Sum of Nodes
int sumOfNodes(Node* root) {
    if(root == NULL) {
        return 0;
    }

    int leftSum = sumOfNodes(root->left);
    int rightSum = sumOfNodes(root->right);
    return leftSum + rightSum + root->data;
}

//Top View of a Binary Tree => Logic: Insert only if HD not already present
void topView(Node* root) {
    queue<pair<Node*, int>> q; //(node, Horizontal Distance)
    map<int, int> m; //<HD, node val>
    q.push({root, 0});

    while(q.size() > 0) {
        Node* curr = q.front().first;
        int currHD = q.front().second;
        q.pop();

        if(m.find(currHD) == m.end()) {
            m[currHD] = curr->data;
        }

        if(curr->left != NULL) {
            q.push({curr->left, currHD-1});
        }

        if(curr->right != NULL) {
            q.push({curr->right, currHD + 1});
        }
    }

    for(auto it : m) {
        cout << it.second << " ";
    }

    cout << endl;
}

//Bottom View of a Binary Tree => Logic: Always update value for the HD
// Bottom View of a Binary Tree
void bottomView(Node* root) {
    if (!root) return;

    queue<pair<Node*, int>> q; // (node, Horizontal Distance)
    map<int, int> m;           // <HD, node val>
    q.push({root, 0});

    while (!q.empty()) {
        Node* curr = q.front().first;
        int currHD = q.front().second;
        q.pop();

        // Overwrite existing value for the current HD
        m[currHD] = curr->data;

        if (curr->left) {
            q.push({curr->left, currHD - 1});
        }

        if (curr->right) {
            q.push({curr->right, currHD + 1});
        }
    }

    // Print the bottom view
    for (auto it : m) {
        cout << it.second << " ";
    }

    cout << endl;
}

//Kth Level Nodes
void KthLevel(Node* root, int k) {
    if(root == NULL) {
        return;
    }

    if(k == 1) {
        cout << root->data << " ";
        return;
    }

    KthLevel(root->left, k-1);
    KthLevel(root->right, k-1);
}

//Transform to Sum Tree
int sumTree(Node* root) {
    if(root == NULL) {
        return 0;
    }

    int leftSum = sumTree(root->left);
    int rightSum = sumTree(root->right);

    root->data += leftSum + rightSum;
    return root->data;
}

int main() {
    vector<int> preorder = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    Node* root = buildTree(preorder);

    // //Binary Tree Traversal =>
    // cout<<"PreOrder: ";
    // preOrder(root);
    // cout << endl << endl;

    // cout<<"InOrder: ";
    // inOrder(root);
    // cout << endl << endl;

    // cout<<"PostOrder: ";
    // postOrder(root);
    // cout << endl << endl;

    // cout<<"LevelOrder: ";
    // levelOrder(root);
    // cout << endl << endl;

    // cout<<"LevelOrder Print: \n";
    // levelOrderPrint(root);
    // cout << endl << endl;


    // //Height  of Binary Tree
    // cout << "Height of Tree: " << height(root) << endl;

    // //Count of Nodes
    // cout << "Count of Node: " << count(root) << endl;
    
    // //Sum of Nodes
    // cout << "Sum of Nodes: " << sumOfNodes(root) << endl;

    // //Top View of a Binary Tree
    // cout << "Top View of a Binary Tree: ";
    // topView(root); 


    // //Bottom View of a Binary Tree
    // cout << "Bottom View of a Binary Tree: ";
    // bottomView(root);

    // //Kth Level Nodes
    // KthLevel(root, 2);

    //Transform to Sum Tree
    cout<<"PreOrder (Before Transform to Sum Tree): ";
    preOrder(root);
    cout << endl << endl;

    sumTree(root);

    cout<<"PreOrder (After Transform to Sum Tree): ";
    preOrder(root);
    cout << endl << endl;

    return 0;
}