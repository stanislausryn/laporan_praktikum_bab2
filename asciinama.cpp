#include <iostream>
using namespace std;

int main(){
	// Huruf S
	for(int i = 0; i < 7; i++){
	    for(int j = 0; j < 7; j++){
		if(i == 0 || i == 3 || i == 6) cout << "S";
		else if(i < 3 && j == 0) cout << "S";
		else if(i > 3 && j == 7-1) cout << "S";
		else cout << " ";
	    }
	    cout << endl;
	}
	cout << endl;

	// Huruf T
	for(int i = 0; i < 7; i++){
		for(int j = 0; j < 7; j++){
			if(i == 0) cout << "T";
			else if(j == 7/2) cout << "T";
			else cout << " ";
		}
		cout << endl;
	}
	cout << endl;
	
	// Huruf A
	for(int i = 0; i < 7; i++){
		for(int j = 0; j < 7; j++){
			if(i == 0 && j > 0 && j < 7-1) cout << "A";
			else if(i == 7/2) cout << "A";
			else if(j == 0 || j == 7-1) cout << "A";
			else cout << " ";
		}
		cout << endl;
	}
	cout << endl;
	
	// Huruf 
	for(int i = 0; i < 7; i++){
		for(int j = 0; j < 7; j++){
			if(j == 0 || j == 7-1 || j == i) cout << "N";
			else cout << " ";
		}
		cout << endl;
	}
	cout << endl;

	// Huruf I
	for(int i = 0; i < 7; i++){
		for(int j = 0; j < 7; j++){
			if(i == 0 || i == 7-1) cout << "I";
			else if(j == 7/2) cout << "I";
			else cout << " ";
		}
		cout << endl;
	}
    return 0;
}
