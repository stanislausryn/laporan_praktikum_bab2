#include <iostream>
using namespace std;

int main(){
	//segitiga kiri
	for(int i = 0; i < 5; i++){
		for(int j = 0; j < 5; j++) if(j<=i) cout << "*";
		cout << endl;
		}
	cout << endl;
	
	//segitiga kiri terbalik
	for(int k = 0; k < 5; k++){
		for(int l = 0; l < 5; l++) if(l>=k) cout << "*";
		cout << endl;
		}
	cout << endl;

	//segitiga kanan
	for(int m = 0; m < 5; m++){
		for(int n = 0; n < 5; n++){
			if(n > 3 - m) cout << "*";
			else cout << " ";
		}
		cout << endl;
	}
	cout << endl;
	
	//segitiga kanan terbalik
	for(int o = 0; o < 5; o++){
		for(int p = 0; p < 5; p++){
			if(p < o) cout << " ";
			else cout << "*";
		}
		cout << endl;
	}
	cout << endl;

	//segitiga sama kaki
	for(int q = 0; q < 5; q++) {
        	for(int r = 0; r < 5 - q - 1; r++) cout << " ";
        	for(int s = 0; s < 2 * q + 1; s++) cout << "*";
		cout << endl;
    }	

return 0;
}
