#include <iostream>
using namespace std;

// Struktur Node
struct Node {
    int data;
    Node* left;
    Node* right;
};

// Fungsi membuat node baru
Node* createNode(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->left = nullptr;
    newNode->right = nullptr;
    return newNode;
}

// Fungsi insert node ke BST
Node* insertNode(Node* root, int value) {
    if (root == nullptr) {
        return createNode(value);
    }
    if (value < root->data) {
        root->left = insertNode(root->left, value);
    } else if (value > root->data) {
        root->right = insertNode(root->right, value);
    }
    return root;
}

// ✅ Soal 5: Preorder Traversal (Root - Left - Right)
void preOrderTraversal(Node* root) {
    if (root != nullptr) {
        cout << root->data << " ";          // cetak root dulu
        preOrderTraversal(root->left);     // lalu kiri
        preOrderTraversal(root->right);    // lalu kanan
    }
}

// Program utama
int main() {
    Node* root = nullptr;
    int jumlahData, nilai;

    cout << "=== PROGRAM PREORDER TRAVERSAL BST ===" << endl;
    cout << "Masukkan jumlah data: ";
    cin >> jumlahData;

    for (int i = 0; i < jumlahData; i++) {
        cout << "Masukkan nilai ke-" << i + 1 << ": ";
        cin >> nilai;
        root = insertNode(root, nilai);
    }

    cout << "\nHasil Preorder Traversal: ";
    preOrderTraversal(root);
    cout << endl;

    return 0;
}
