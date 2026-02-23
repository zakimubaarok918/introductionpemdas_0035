#include <iostream>
using namespace std;

int main() {
    string nama, alamat;

    cout << "=== BIODATA DIRI=== " << endl;

    cout << "Nama lengkap  : ";
    getline(cin, nama);

    cout << "Alamat  : ";
    getline(cin, alamat);

    cout << "\n--- HASIL ---" << endl;
    cout << "Nama lengkap :" << nama << endl;
    cout << "Alamat  : " << alamat << endl;

    return 0;
}