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

// Fungsi insert node ke dalam BST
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

// Fungsi menghitung jumlah node
int countNodes(Node* root) {
    if (root == nullptr) {
        return 0;
    }
    return 1 + countNodes(root->left) + countNodes(root->right);
}

// Program utama
int main() {
    Node* root = nullptr;
    int jumlahData, nilai;

    cout << "=== PROGRAM MENGHITUNG JUMLAH NODE BST ===" << endl;
    cout << "Masukkan jumlah data: ";
    cin >> jumlahData;

    for (int i = 0; i < jumlahData; i++) {
        cout << "Masukkan nilai ke-" << i + 1 << ": ";
        cin >> nilai;
        root = insertNode(root, nilai);
    }

    cout << "\nTotal node pada tree: " << countNodes(root) << endl;
    return 0;
}
