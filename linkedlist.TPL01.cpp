#include <iostream>
using namespace std;

// Struktur node
struct Node {
    int data;
    Node* next;
};

// Fungsi untuk menambah node di akhir
void tambahNode(Node*& head, int nilai) {
    Node* baru = new Node();
    baru->data = nilai;
    baru->next = NULL;

    if (head == NULL) {
        head = baru;
    } else {
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = baru;
    }
}

// Fungsi traversal + hitung jumlah data
void tampilkan(Node* head) {
    Node* temp = head;
    int count = 0;

    while (temp != NULL) {
        count++;
        cout << "Data ke " << count << ": " << temp->data << endl;
        temp = temp->next;
    }

    cout << "Jumlah data: " << count << endl;
}

int main() {
    Node* head = NULL;

    // Contoh input data
    tambahNode(head, 10);
    tambahNode(head, 20);
    tambahNode(head, 30);

    // Tampilkan data + jumlah
    tampilkan(head);

    return 0;
}
