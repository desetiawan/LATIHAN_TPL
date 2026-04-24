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

// Cari nilai terbesar
int cariTerbesar(Node* head) {
    if (head == NULL) {
        cout << "List kosong!" << endl;
        return 0;
    }

    int max = head->data;
    Node* temp = head->next;

    while (temp != NULL) {
        if (temp->data > max) {
            max = temp->data;
        }
        temp = temp->next;
    }

    return max;
}

int main() {
    Node* head = NULL;

    // Contoh data
    tambahNode(head, 10);
    tambahNode(head, 20);
    tambahNode(head, 30);

    // Tampilkan data
    tampilkan(head);

    // Cari terbesar
    int terbesar = cariTerbesar(head);
    cout << "Terbesar adalah: " << terbesar << endl;

    return 0;
}

