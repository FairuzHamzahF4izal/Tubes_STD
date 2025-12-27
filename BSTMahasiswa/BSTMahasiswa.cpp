#include "BSTMahasiswa.h"

Node* createNode(Mahasiswa mhs) {
    Node* newNode = new Node;
    newNode->data = mhs;
    newNode->left = newNode->right = NULL;
    return newNode;
}

Node* insert(Node* root, Mahasiswa mhs) {
    if (root == NULL)
        return createNode(mhs);

    if (mhs.nim < root->data.nim)
        root->left = insert(root->left, mhs);
    else if (mhs.nim > root->data.nim)
        root->right = insert(root->right, mhs);
    else
        cout << "NIM sudah terdaftar!\n";

    return root;
}

Node* search(Node* root, int nim) {
    if (root == NULL || root->data.nim == nim)
        return root;

    if (nim < root->data.nim)
        return search(root->left, nim);

    return search(root->right, nim);
}

Node* findMin(Node* root) {
    while (root && root->left != NULL)
        root = root->left;
    return root;
}

Node* deleteNode(Node* root, int nim) {
    if (root == NULL) return root;

    if (nim < root->data.nim)
        root->left = deleteNode(root->left, nim);
    else if (nim > root->data.nim)
        root->right = deleteNode(root->right, nim);
    else {
        if (root->left == NULL) {
            Node* temp = root->right;
            delete root;
            return temp;
        }
        else if (root->right == NULL) {
            Node* temp = root->left;
            delete root;
            return temp;
        }
        Node* temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data.nim);
    }
    return root;
}

void inorder(Node* root) {
    if (root != NULL) {
        inorder(root->left);
        cout << root->data.nim << " - "
             << root->data.nama << " - IPK: "
             << root->data.ipk << endl;
        inorder(root->right);
    }
}

void preorder(Node* root) {
    if (root != NULL) {
        cout << root->data.nim << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(Node* root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        cout << root->data.nim << " ";
    }
}

void levelOrder(Node* root) {
    if (root == NULL) return;

    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();

        cout << curr->data.nim << " ";

        if (curr->left) q.push(curr->left);
        if (curr->right) q.push(curr->right);
    }
}

int height(Node* root) {
    if (root == NULL) return -1;
    return 1 + max(height(root->left), height(root->right));
}

int countNode(Node* root) {
    if (root == NULL) return 0;
    return 1 + countNode(root->left) + countNode(root->right);
}

int countLeaf(Node* root) {
    if (root == NULL) return 0;
    if (root->left == NULL && root->right == NULL)
        return 1;
    return countLeaf(root->left) + countLeaf(root->right);
}
