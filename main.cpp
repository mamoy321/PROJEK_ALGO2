#include <iostream>
#include <iomanip>
#include <thread>
#include <chrono>
using namespace std;

struct Akun {
    string nama;
    string npm;
    char kelas;
    string password;
};
struct Ruangan {
    string namaRuangan;
    string status;
    string namaPeminjam;
    string NPM;
};
void garis() {
    cout << "========================================" << endl;
}

bool sudahBooking(Ruangan daftar[], int jumlahRuang, string npmUser) {
    for (int i = 0; i < jumlahRuang; i++) {
        if (daftar[i].NPM == npmUser) {
            return true;
        }
    }
    return false;
}
//Bismillah 
//No error
int main () {
    Akun daftarAkun[50];
    int totalAkun = 3;
    int menuAwal;
    string inputNpm, inputPass;


    Ruangan daftarRuangan[13] {
        {"Lab Komputer", "Terpakai", "Amir", "2671020018"},
        {"Lab Multimedia", "Kosong", "Kosong", "kosong"},
        {"Lab Pemrograman", "Kosong", "Kosong", "kosong"},
        {"Kelas 1.1", "Kosong", "Kosong", "Kosong"},
        {"Kelas 1.2", "Kosong", "Kosong", "Kosong"},
        {"Kelas 1.3", "Kosong", "Kosong", "Kosong"},
        {"Kelas 1.4", "Kosong", "Kosong", "Kosong"},
        {"Kelas 2.1", "Kosong", "Kosong", "Kosong"},
        {"Kelas 2.2", "Kosong", "Kosong", "Kosong"},
        {"Kelas 2.3", "Kosong", "Kosong", "Kosong"},
        {"Kelas 2.4", "Kosong", "Kosong", "Kosong"},
        {"Kelas 2.5", "Kosong", "Kosong", "Kosong"},
        {"Kelas 2.6", "Kosong", "Kosong", "Kosong"}
    };

    daftarAkun[0] = {"Amir", "2671020018", 'D', "1234"};
    daftarAkun[1] = {"Aldi", "2671020146", 'D', "1234"};
    daftarAkun[2] = {"Kaila", "2671020110", 'D', "1234"};
    daftarAkun[3] = {"Dede", "2671020018", 'D', "1234"};
    string daftarMenu[3] = {"Login", "Daftar", "Exit"};


    do {
        system("cls");
        cout << string(48, '=') << endl;
        for (int i = 0; i < 3; i++) {
            cout << i + 1 << ". " << daftarMenu[i] << endl;
        }
        cout << string(48, '=') << endl;
        cout << "Pilih menu [1 - 3]: ";
        cin >> menuAwal;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Input harus angka!!" << endl;
            this_thread::sleep_for(chrono::seconds(2));
            menuAwal = 0;
            continue;
        }
        switch (menuAwal) {
            case 1: {
                system("cls");
                cin.ignore(1000, '\n');
                int indexLogin = - 1;

                cout << string(48, '=') << endl;
                cout << setw(26) << right << "LOGIN" << endl;
                cout << string(48, '=') << endl;
                cout << "NPM        : ";
                getline(cin, inputNpm);
                cout << "PASSWOARD  : ";
                getline(cin, inputPass);

                cout << string(48, '=') << endl;
                for (int i = 0; i < totalAkun; i++) {
                    if (daftarAkun[i].npm == inputNpm && daftarAkun[i].password == inputPass) {
                        indexLogin = i;
                        break;
                    }
                }
                if (indexLogin != -1) {
                    cout << "(Login Berhasil! Selamat Datang " << daftarAkun[indexLogin].nama << ")" << endl;
                    this_thread::sleep_for(chrono::seconds(2));

                    int menuDash;
                    do {
                        system("cls");
                        cout << string(55, '=') << endl;
                        cout << "USER: " << daftarAkun[indexLogin].nama << "    |   NPM: " << daftarAkun[indexLogin].npm << "   |   Kelas: " << daftarAkun[indexLogin].kelas << endl;
                        cout << string(55, '=') << endl;
                        cout << "1. Booking Kelas" << endl;
                        cout << "2. Absen" << endl;
                        cout << "3. Logout" << endl;
                        cout << string(55, '=') << endl;
                        cout << "Pilih menu: ";
                        cin >> menuDash;
                        if (cin.fail()) {
                            cin.clear();
                            cin.ignore(1000, '\n');
                            cout << "Input harus angka!!" << endl;
                            this_thread::sleep_for(chrono::seconds(2));
                            menuDash = 0;
                            continue;
                        }
                        switch (menuDash) {
                            case 1:
                            int menuKu;
                            system("cls");
                            cout << string(48, '=') << endl;
                            cout << setw(31) << "MENU BOOKING" << right << endl;
                            cout << string(48, '=') << endl;
                            cout << "1. Cek Ruangan" << endl;
                            cout << "2. Booking Ruang" << endl;
                            cout << "3. Exit" << endl;
                            cout << string(48, '=') << endl;
                            cout << "Pilih menu [1 - 3]: "; 
                            cin >> menuKu;
                            if (menuKu == 1) {
                                system("cls");
                                cout << string(76, '=') << endl;
                                cout << setw(43) << "CEK RUANGAN" << right << endl;
                                cout << string(76, '=') << endl;
                                cout << left << setw(4) << "NO" << setw(18) << "RUANG" << setw(12) << "STATUS" << setw(22) << "NAMA PEMINJAM" << setw(15) << "NPM" << endl;
                                cout << string(76, '=') << endl;
                                for (int i = 0; i < 13; i++) {
                                    cout << left << setw(4) << i + 1 << setw(18) << daftarRuangan[i].namaRuangan << setw(12) << daftarRuangan[i].status << setw(22) << daftarRuangan[i].namaPeminjam << setw(15) << daftarRuangan[i].NPM << endl;
                                }
                                cout << string(76, '=') << endl;
                                cout << "Enter to exit...";
                                cin.ignore();
                                cin.get();
                            } else if (menuKu == 2) {
                                if (sudahBooking(daftarRuangan, 13, daftarAkun[indexLogin].npm)) {
                                    cout << "\nAnda sudah mem-booking runagan!! Satu akun hanya bisa mem-booking satu ruangan" << endl;
                                    this_thread::sleep_for(chrono::seconds(3));
                                } else { 
                                    int menuBook;
                                    cout << string(76, '=') << endl;
                                    cout << setw(44) << "BOOKING RUANG" << right << endl;
                                    cout << string(76, '=') << endl;
                                    cout << left << setw(4) << "NO" << setw(18) << "RUANG" << setw(12) << "STATUS" << setw(22) << "NAMA PEMINJAM" << setw(15) << "NPM" << endl;
                                    cout << string(76, '=') << endl;
                                    for (int i = 0; i < 13; i++) {
                                        cout << left << setw(4) << i + 1 << setw(18) << daftarRuangan[i].namaRuangan << setw(12) << daftarRuangan[i].status << setw(22) << daftarRuangan[i].namaPeminjam << setw(15) << daftarRuangan[i].NPM << endl;
                                    }
                                    cout << "14. Exit" << endl;
                                    cout << string(76, '=') << endl;
                                    cout << "Pilih menu [1 - 14]: ";
                                    cin >> menuBook;
                                    if (menuBook >= 1 && menuBook <= 13) {
                                        cout << "Memilih Ruang: " << daftarRuangan[menuBook - 1].namaRuangan << endl;
                                        cout << "Cek Status Ruangan... " << daftarRuangan[menuBook - 1].status;
                                        if (daftarRuangan[menuBook - 1].status == "Kosong") {
                                            system("cls");
                                            daftarRuangan[menuBook - 1].namaPeminjam = daftarAkun[indexLogin].nama;
                                            daftarRuangan[menuBook - 1].status = "Terpakai";
                                            daftarRuangan[menuBook - 1].NPM = daftarAkun[indexLogin].npm;
                                            cout << "Booking berhasil atas nama " << daftarAkun[indexLogin].nama << "!" << endl;
                                            this_thread::sleep_for(chrono::seconds(2));
                                        }
                                    }
                                }
                            break;
                            }
                        }




                    } while (menuDash != 3);
                } else {
                    cout << "[!] NPM atau password salah!" << endl;
                    this_thread::sleep_for(chrono::seconds(2));
                }
                break;
            }
            case 2:
            system("cls");
            cin.ignore(1000, '\n');
            cout << string(48, '=') << endl;
            cout << setw(29) << "MENU LOGIN" << right << endl;
            cout << string(48, '=') << endl;
            cout << "NAMA       : ";
            getline(cin, daftarAkun[totalAkun].nama);
            cout << "NPM        : ";
            getline(cin, daftarAkun[totalAkun].npm);
            cout << "KELAS      : ";
            cin >> daftarAkun[totalAkun].kelas;
            cin.ignore();
            cout << "PASSWORD   : ";
            getline(cin, daftarAkun[totalAkun].password);
            totalAkun++;
            break;
            default: {
                cout << "Menu Tidak ada..." << endl;
                this_thread::sleep_for(chrono::seconds(2));
            }
            case 3:
            system("cls");
            cout << "Terimakasih" << endl;            
        }
    } while (menuAwal != 3);
}