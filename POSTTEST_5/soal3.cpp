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

// ✅ Soal 3: Fungsi mencari nilai maksimum dalam BST
int findMaxValue(Node* root) {
    if (root == nullptr) {
        cout << "Tree kosong!" << endl;
        return -1; // jika tree kosong
    }
    Node* current = root;
    while (current->right != nullptr) {
        current = current->right; // bergerak ke kanan terus (nilai terbesar ada di kanan)
    }
    return current->data;
}

// Program utama
int main() {
    Node* root = nullptr;
    int jumlahData, nilai;

    cout << "=== PROGRAM MENCARI NILAI MAKSIMUM DALAM BST ===" << endl;
    cout << "Masukkan jumlah data: ";
    cin >> jumlahData;

    for (int i = 0; i < jumlahData; i++) {
        cout << "Masukkan nilai ke-" << i + 1 << ": ";
        cin >> nilai;
        root = insertNode(root, nilai);
    }

    cout << "\nNilai maksimum dalam BST adalah: " << findMaxValue(root) << endl;

    return 0;
}
