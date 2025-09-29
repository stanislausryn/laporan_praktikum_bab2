#include <iostream>
using namespace std;

int main(){
	int pilihan;
	const double PI = 3.14;
	
	do{
		cout << "MENU\n";
		cout << "0. KELUAR\n";
		cout << "1. HITUNG VOLUME BALOK\n";
		cout << "2. HITUNG VOLUME BOLA\n";
		cout << "3. HITUNG VOLUME KERUCUT\n";
		cout << "4. HITUNG VOLUME SILINDER\n";
		cout << "5. HITUNG VOLUME LIMAS SEGITIGA\n";
		cout << "MASUKKAN PILIHAN ANDA: ";
		cin >> pilihan;
	if (pilihan == 1){
		double panjang, lebar, tinggi;
		cout << "Masukkan panjang: ";
		cin >> panjang;
		cout << "Masukkan lebar\t: ";
		cin >> lebar;
		cout << "Masukkan tinggi\t: ";
		cin >> tinggi;
		cout << "Volume balok = " << panjang * lebar * tinggi << endl;
        	}
	else if (pilihan == 2){
		double jari;
		cout << "Masukkan jari-jari: ";
		cin >> jari;
		cout << "Volume bola = " << (4.0/3.0) * PI * jari * jari * jari << endl;
		}
	else if (pilihan == 3){
		double jari, tinggi;
		cout << "Masukkan jari-jari\t: ";
		cin >> jari;
		cout << "Masukkan tinggi\t\t: ";
		cin >> tinggi;
		cout << "Volume kerucut = " << (1.0/3.0) * PI * jari * jari * tinggi << endl;
	}
	else if (pilihan == 4){
		double jari, tinggi;
		cout << "Masukkan jari-jari\t: ";
		cin >> jari;
		cout << "Masukkan tinggi\t\t: ";
		cin >> tinggi;
		cout << "Volume silinder = " << PI * jari * jari * tinggi << endl;
	}
	else if (pilihan == 5){
		double alas, tinggiSegitiga, tinggiLimas;
		cout << "Masukkan alas segitiga\t: ";
		cin >> alas;
		cout << "Masukkan tinggi segitiga: ";
		cin >> tinggiSegitiga;
		cout << "Masukkan tinggi limas\t: ";
		cin >> tinggiLimas;
		double luasAlas = 0.5 * alas * tinggiSegitiga;
		cout << "Volume limas segitiga = " << (1.0/3.0) * luasAlas * tinggiLimas << endl;
	}
	else if (pilihan == 0){
		cout << "Program selesai.\n";
	} 
	else {
		cout << "Pilihan tidak valid!\n";
	}
	cout << endl;
	}
	while (pilihan != 0);
	return 0;
}
