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

// Fungsi insert ke BST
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

// ✅ Soal 4: Fungsi Postorder Traversal (Left - Right - Root)
void postOrderTraversal(Node* root) {
    if (root != nullptr) {
        postOrderTraversal(root->left);   // kunjungi subtree kiri
        postOrderTraversal(root->right);  // kunjungi subtree kanan
        cout << root->data << " ";        // cetak node root
    }
}

// Program utama
int main() {
    Node* root = nullptr;
    int jumlahData, nilai;

    cout << "=== PROGRAM POSTORDER TRAVERSAL BST ===" << endl;
    cout << "Masukkan jumlah data: ";
    cin >> jumlahData;

    for (int i = 0; i < jumlahData; i++) {
        cout << "Masukkan nilai ke-" << i + 1 << ": ";
        cin >> nilai;
        root = insertNode(root, nilai);
    }

    cout << "\nHasil Postorder Traversal: ";
    postOrderTraversal(root);
    cout << endl;

    return 0;
}
