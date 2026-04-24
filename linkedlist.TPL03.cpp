#include <iostream>
using namespace std;

// Struktur node
struct Node {
    int data;
    Node* next;
};

// Tambah node di akhir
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

// Tampilkan data
void tampilkan(Node* head) {
    Node* temp = head;
    int i = 1;

    while (temp != NULL) {
        cout << "Data ke " << i << ": " << temp->data << endl;
        temp = temp->next;
        i++;
    }
}

// Hitung total (hanya 2 data pertama)
int hitungTotal(Node* head) {
    int total = 0;
    int count = 0;
    Node* temp = head;

    while (temp != NULL && count < 2) {
        total += temp->data;
        temp = temp->next;
        count++;
    }

    return total;
}

int main() {
    Node* head = NULL;

    // Data sesuai soal
    tambahNode(head, 10);
    tambahNode(head, 20);
    tambahNode(head, 30);

    tampilkan(head);

    int total = hitungTotal(head);
    cout << "Total nilai adalah : " << total << endl;

    return 0;
}
