#ifndef BSTMAHASISWA_H_INCLUDED
#define BSTMAHASISWA_H_INCLUDED

#include <iostream>
#include <string>
#include <queue>
using namespace std;

struct Mahasiswa {
    int nim;
    string nama;
    float ipk;
};

struct Node {
    Mahasiswa data;
    Node* left;
    Node* right;
};

Node* createNode(Mahasiswa mhs);
Node* insert(Node* root, Mahasiswa mhs);
Node* search(Node* root, int nim);
Node* deleteNode(Node* root, int nim);
Node* findMin(Node* root);

void inorder(Node* root);
void preorder(Node* root);
void postorder(Node* root);
void levelOrder(Node* root);

int height(Node* root);
int countNode(Node* root);
int countLeaf(Node* root);

#endif // BSTMAHASISWA_H_INCLUDED
