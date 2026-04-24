#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void tambahAkhir(Node*& head, int nilai) {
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

void tambahDepan(Node*& head, int nilai) {
    Node* baru = new Node();
    baru->data = nilai;
    baru->next = head;
    head = baru;
}

void tampilkan(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Node* head = NULL;
    int n, nilai;

    cout << "Masukkan jumlah data: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << "Masukkan data ke " << i << ": ";
        cin >> nilai;
        tambahAkhir(head, nilai);
    }

    cout << "\nMasukkan data yang ditambahkan di awal: ";
    cin >> nilai;
    tambahDepan(head, nilai);

    cout << "\nData setelah ditambah di awal:\n";
    tampilkan(head);

    return 0;
}

