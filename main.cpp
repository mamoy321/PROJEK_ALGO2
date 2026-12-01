#include <iostream>
#include <iomanip>
#include <thread>
#include <cctype>
#include <chrono>
using namespace std;

struct Akun {
    string nama;
    string npm;
    string kelas;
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
bool hanyaAngka(string teks) {
    if (teks.empty()) return false;
    for (char c : teks) {
        if(!isdigit(c)) return false;
    }
    return true;
}

bool sudahBooking(Ruangan daftar[], int jumlahRuang, string npmUser) {
    for (int i = 0; i < jumlahRuang; i++) {
        if (daftar[i].NPM == npmUser) {
            return true;
        }
    }
    return false;
}
bool sudahDaftar(Akun daftar[], int jumlahAkun, string npmAkun) {
    for (int i = 0; i < jumlahAkun; i++) {
        if (daftar[i].npm == npmAkun) {
            return true;
        }
    }
    return false;
}
bool inputKosong(string teks) {
    for (char c : teks) {
        if (!isspace(c)) {
            return false;
        }
    }
    return true;
}


//Bismillah 
//No error
int main () {
    Akun daftarAkun[50];
    int totalAkun = 4;
    int menuAwal, menuKu;
    string inputNpm, inputPass;


    Ruangan daftarRuangan[13] {
        {"Lab Komputer", "Terpakai", "Amir", "2671020018"},
        {"Lab Multimedia", "Kosong", "Kosong", "Kosong"},
        {"Lab Pemrograman", "Kosong", "Kosong", "Kosong"},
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

    daftarAkun[0] = {"Amir", "2671020018", "1D", "1234"};
    daftarAkun[1] = {"Aldi", "2671020146", "1D", "1234"};
    daftarAkun[2] = {"Kaila", "2671020110", "1D", "1234"};
    daftarAkun[3] = {"Dede", "2671020039", "1D", "1234"};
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
                        cout << "2. Logout" << endl;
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
                            cin.ignore(1000, '\n');
                            do {
                                bool valid = false;
                                string inputMenu;
                                system("cls");
                                cout << string(48, '=') << endl;
                                cout << setw(30) << "MENU BOOKING" << right << endl;
                                cout << string(48, '=') << endl;
                                cout << "1. Cek Ruangan" << endl;
                                cout << "2. Booking Ruang" << endl;
                                cout << "3. Cancel Booking" << endl;
                                cout << "4. Exit" << endl;
                                cout << string(48, '=') << endl;
                                do {
                                    cout << "Pilih menu [1 - 4]: "; 
                                    getline(cin, inputMenu);
                                    if (!hanyaAngka(inputMenu)) {
                                        cout << "Input berupa angka dan tidak bolehj kosong" << endl;
                                    } else {
                                        menuKu = stoi(inputMenu);
                                        if (menuKu < 1 || menuKu > 4) {
                                            cout << "Pilihan hnaya 1 sampai 4!" << endl;
                                        } else {
                                            valid = true;
                                        }
                                    }
                                } while (!valid);
                                if (menuKu == 1) {
                                    system("cls");
                                    cout << string(76, '=') << endl;
                                    cout << setw(42) << "CEK RUANGAN" << right << endl;
                                    cout << string(76, '=') << endl;
                                    cout << left << setw(4) << "NO" << setw(18) << "RUANG" << setw(12) << "STATUS" << setw(22) << "NAMA PEMINJAM" << setw(15) << "NPM" << endl;
                                    cout << string(76, '=') << endl;
                                    for (int i = 0; i < 13; i++) {
                                        cout << left << setw(4) << i + 1 << setw(18) << daftarRuangan[i].namaRuangan << setw(12) << daftarRuangan[i].status << setw(22) << daftarRuangan[i].namaPeminjam << setw(15) << daftarRuangan[i].NPM << endl;
                                    }
                                    cout << string(76, '=') << endl;
                                    cout << "Enter to exit...";
                                    cin.get();
                                } else if (menuKu == 2) {
                                    if (sudahBooking(daftarRuangan, 13, daftarAkun[indexLogin].npm)) {
                                        cout << "\nAnda sudah mem-booking runagan!! Satu akun hanya bisa mem-booking satu ruangan";
                                        this_thread::sleep_for(chrono::seconds(3));
                                    } else { 
                                        int menuBook;
                                        do {
                                            system("cls");
                                            cout << string(76, '=') << endl;
                                            cout << right << setw(44) << "BOOKING RUANG" << endl;
                                            cout << string(76, '=') << endl;
                                            cout << left << setw(4) << "NO" << setw(18) << "RUANG" << setw(12) << "STATUS" << setw(22) << "NAMA PEMINJAM" << setw(15) << "NPM" << endl;
                                            cout << string(76, '=') << endl;
                                            for (int i = 0; i < 13; i++) {
                                                cout << left << setw(4) << i + 1 << setw(18) << daftarRuangan[i].namaRuangan << setw(12) << daftarRuangan[i].status << setw(22) << daftarRuangan[i].namaPeminjam << setw(15) << daftarRuangan[i].NPM << endl;
                                            }
                                            cout << "14. Exit" << endl;
                                            cout << string(76, '=') << endl;
                                            cout << "Pilih menu [1 - 14]: ";
                                            menuBook = 0;
                                            if (!(cin >> menuBook)) {
                                                cin.clear();
                                                cin.ignore(1000, '\n');
                                                cout << "Input harus angka..";
                                                this_thread::sleep_for(chrono::seconds(3));
                                                continue;
                                            }
                                            cin.ignore(1000, '\n');
                                            if (menuBook >= 1 && menuBook <= 13) {
                                                cout << "Memilih Ruang: " << daftarRuangan[menuBook - 1].namaRuangan << endl;
                                                cout << "Cek Status Ruangan...";
                                                this_thread::sleep_for(chrono::seconds(2));
                                                cout << "(" << daftarRuangan[menuBook - 1].status << ")" << endl;
                                                this_thread::sleep_for(chrono::seconds(2));
                                                if (daftarRuangan[menuBook - 1].status == "Kosong") {
                                                    system("cls");
                                                    daftarRuangan[menuBook - 1].namaPeminjam = daftarAkun[indexLogin].nama;
                                                    daftarRuangan[menuBook - 1].status = "Terpakai";
                                                    daftarRuangan[menuBook - 1].NPM = daftarAkun[indexLogin].npm;
                                                    cout << "Proses Booking..." << endl;
                                                    this_thread::sleep_for(chrono::seconds(3));
                                                    cout << "Booking berhasil atas nama " << daftarAkun[indexLogin].nama << "!" << endl;
                                                    this_thread::sleep_for(chrono::seconds(2));
                                                    break;
                                                } else if (daftarRuangan[menuBook - 1].status == "Terpakai") {
                                                    cout << "Ruangan sudah terpakai! " << endl;
                                                    this_thread::sleep_for(chrono::seconds(3));
                                                }
                                            } else if (menuBook != 14) {
                                                cout << "Pilihan tidak ada..." << endl;
                                                this_thread::sleep_for(chrono::seconds(3));
                                            }
                                        } while (menuBook != 14);
                                    }
                                } else if (menuKu == 3) {
                                    system("cls");
                                    char nextT;
                                    int indexRuang = -1;

                                    cout << string(48, '=') << endl;
                                    cout << setw(30) << "MENU BOOKING" << right << endl;
                                    cout << string(48, '=') << endl;

                                    for (int i = 0; i < 13; i++) {
                                        if (daftarRuangan[i].NPM == daftarAkun[indexLogin].npm) {
                                            indexRuang = i;
                                            break;
                                        }
                                    }
                                    if (indexRuang == -1) {
                                        cout << "Anda belum mem-booking ruaangan manapun" << endl;
                                        this_thread::sleep_for(chrono::seconds(2));
                                    } else {
                                        cout << "Ruang          : " << daftarRuangan[indexRuang].namaRuangan << endl;
                                        cout << "Nama Peminjam  : " << daftarRuangan[indexRuang].namaPeminjam << endl;
                                        cout << "NPM            : " << daftarRuangan[indexRuang].NPM << endl;
                                        cout << string(48, '-') << endl;
                                        cout << "Konfirmasi cencel ruangan? (y/n): ";
                                        cin >> nextT;
                                        cin.ignore(1000, '\n');

                                        if (nextT == 'y' || nextT == 'Y') {
                                            daftarRuangan[indexRuang].namaPeminjam = "Kosong";
                                            daftarRuangan[indexRuang].status = "Kosong";
                                            daftarRuangan[indexRuang].NPM = "Kosong";
                                            cout << "Booking ruangan berhasil di batalkan.." << endl;
                                            this_thread::sleep_for(chrono::seconds(2));
                                        } else if (nextT == 'n' || nextT == 'N') {
                                            cout << "Pembatalan berhasil di batalkan.." << endl;
                                            this_thread::sleep_for(chrono::seconds(2));
                                        } else {
                                            cout << "Input tidak valid (pilih y / n)." << endl;
                                            this_thread::sleep_for(chrono::seconds(2));
                                        }
                                    }
                                    
                                }
                            } while (menuKu != 4);
                            break;
                            case 2:
                            cout << "Exit.." << endl;
                            break;
                            default: {
                                cout << "Menu tidak ada! " << endl;
                                this_thread::sleep_for(chrono::seconds(2));
                            }

                        }




                    } while (menuDash != 2);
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
            cout << setw(30) << "MENU DAFTAR" << right << endl;
            cout << string(48, '=') << endl;
            do {
                cout << "NAMA       : ";
                getline(cin, daftarAkun[totalAkun].nama);
                if (inputKosong(daftarAkun[totalAkun].nama)) {
                    cout << "Nama tidak boleh kosong atau spasi" << endl;
                }
            } while (inputKosong(daftarAkun[totalAkun].nama));
            do {
                cout << "NPM        : ";
                getline(cin, daftarAkun[totalAkun].npm);
                if (!hanyaAngka(daftarAkun[totalAkun].npm)) {
                    cout << "NPM harus bupa angka dan dilarang spasi/kosng" << endl;
                } else if (sudahDaftar(daftarAkun, totalAkun, daftarAkun[totalAkun].npm)) {
                    cout << "NPM sudah terdaftar, gunakan NPM lain!" << endl;
                }
            } while (!hanyaAngka(daftarAkun[totalAkun].npm) || sudahDaftar(daftarAkun, totalAkun, daftarAkun[totalAkun].npm));
            cout << "KELAS      : ";
            getline(cin, daftarAkun[totalAkun].kelas);
            cout << "PASSWORD   : ";
            getline(cin, daftarAkun[totalAkun].password);
            totalAkun++;
            cout << "Berhasil mendaftar..." << endl;
            this_thread::sleep_for(chrono::seconds(2));
            break;
            default: {
                cout << "Menu Tidak ada..." << endl;
                this_thread::sleep_for(chrono::seconds(2));
                break;
            }
            case 3:
            system("cls");
            cout << "Terimakasih" << endl;            
        }
    } while (menuAwal != 3);
}