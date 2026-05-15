#include <iostream>
using namespace std;

struct Stack {
    string data[100];
    int top;
    
    Stack() {
        top = -1;
    }
    
    bool isEmpty() {
        return top == -1;
    }
    
    bool isFull() {
        return top == 99;
    }
    
    void push(string value) {
        if (!isFull()) {
            top++;
            data[top] = value;
        }
    }
    
    string pop() {
        if (!isEmpty()) {
            string value = data[top];
            top--;
            return value;
        }
        return "";
    }
    
    string peek() {
        if (!isEmpty()) {
            return data[top];
        }
        return "";
    }
};

int main() {
    Stack undoStack;
    string currentText = "";
    int choice;
    string inputText;
    
    cout << "===== TEXT EDITOR DENGAN FITUR UNDO =====" << endl;
    cout << "Fitur: " << endl;
    cout << "1. Tambah Teks" << endl;
    cout << "2. Undo" << endl;
    cout << "3. Tampilkan Dokumen" << endl;
    cout << "4. Keluar" << endl;
    cout << "========================================" << endl;
    
    do {
        cout << "\nPilih menu (1-4): ";
        cin >> choice;
        cin.ignore(); 
        
        switch(choice) {
            case 1: {
                cout << "Masukkan teks yang akan ditambahkan: ";
                getline(cin, inputText);
                
                undoStack.push(currentText);

                if (currentText.empty()) {
                    currentText = inputText;
                } else {
                    currentText = currentText + " " + inputText;
                }
                
                cout << "Teks berhasil ditambahkan!" << endl;
                break;
            }
            
            case 2: {
                if (!undoStack.isEmpty()) {
                	
                    currentText = undoStack.pop();
                    cout << "Undo berhasil! Kembali ke versi sebelumnya." << endl;
                } else {
                    cout << "Tidak ada yang bisa di-undo! Dokumen sudah kosong." << endl;
                }
                break;
            }
            
            case 3: {
                cout << "\n===== ISI DOKUMEN =====" << endl;
                if (currentText.empty()) {
                    cout << "(Dokumen kosong)" << endl;
                } else {
                    cout << currentText << endl;
                }
                cout << "======================" << endl;
                break;
            }
            
            case 4: {
                cout << "Terima kasih telah menggunakan program ini!" << endl;
                break;
            }
            
            default: {
                cout << "Pilihan tidak valid! Silakan pilih 1-4." << endl;
                break;
            }
        }
        
    } while(choice != 4);
    
    return 0;
}

