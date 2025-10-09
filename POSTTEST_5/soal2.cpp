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

// ✅ Soal 2: Fungsi mencari nilai minimum dalam BST
int findMinValue(Node* root) {
    if (root == nullptr) {
        cout << "Tree kosong!" << endl;
        return -1; // Jika BST kosong
    }
    Node* current = root;
    while (current->left != nullptr) {
        current = current->left; // Bergerak ke kiri terus (nilai terkecil ada di kiri BST)
    }
    return current->data;
}

// Program utama
int main() {
    Node* root = nullptr;
    int jumlahData, nilai;

    cout << "=== PROGRAM MENCARI NILAI MINIMUM DALAM BST ===" << endl;
    cout << "Masukkan jumlah data: ";
    cin >> jumlahData;

    for (int i = 0; i < jumlahData; i++) {
        cout << "Masukkan nilai ke-" << i + 1 << ": ";
        cin >> nilai;
        root = insertNode(root, nilai);
    }

    cout << "\nNilai minimum dalam BST adalah: " << findMinValue(root) << endl;

    return 0;
}
