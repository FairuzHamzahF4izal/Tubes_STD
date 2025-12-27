#include "BSTMahasiswa.h"

int main() {
    Node* root = NULL;
    int choice;

    do {
        cout << "\n=== MENU BST MAHASISWA ===\n";
        cout << "1. Insert Mahasiswa\n";
        cout << "2. Search Mahasiswa\n";
        cout << "3. Delete Mahasiswa\n";
        cout << "4. Inorder Traversal\n";
        cout << "5. Preorder Traversal\n";
        cout << "6. Postorder Traversal\n";
        cout << "7. Level Order Traversal\n";
        cout << "8. Statistik Tree\n";
        cout << "0. Keluar\n";
        cout << "Pilih: ";
        cin >> choice;

        if (choice == 1) {
            Mahasiswa m;
            cout << "NIM   : "; cin >> m.nim;
            cout << "Nama  : "; cin.ignore(); getline(cin, m.nama);
            cout << "IPK   : "; cin >> m.ipk;
            root = insert(root, m);
        }
        else if (choice == 2) {
            int nim;
            cout << "Masukkan NIM: ";
            cin >> nim;
            Node* result = search(root, nim);
            if (result)
                cout << "Ditemukan: " << result->data.nama
                     << " | IPK: " << result->data.ipk << endl;
            else
                cout << "Data tidak ditemukan\n";
        }
        else if (choice == 3) {
            int nim;
            cout << "Masukkan NIM: ";
            cin >> nim;
            root = deleteNode(root, nim);
        }
        else if (choice == 4) inorder(root);
        else if (choice == 5) preorder(root);
        else if (choice == 6) postorder(root);
        else if (choice == 7) levelOrder(root);
        else if (choice == 8) {
            cout << "Tinggi Tree : " << height(root) << endl;
            cout << "Jumlah Node : " << countNode(root) << endl;
            cout << "Jumlah Leaf : " << countLeaf(root) << endl;
        }

    } while (choice != 0);

    return 0;
}
