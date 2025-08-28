#include <iostream>
#include <string>
using namespace std;

	float palindromo(string palavra){
		 
		 string invertida = "";
	
	    
	    for (int i = palavra.length() - 1; i >= 0; i--) {
	        invertida += palavra[i];
		}
	    
	    return palavra == invertida;
		}
	
	int main(int argc, char** argv) {
	
	string palavra;

    cout << "Digite uma palavra: ";
    cin >> palavra;

    if (palindromo(palavra)) {
        cout << "É um palindromo!" << endl;
    } else {
        cout << "Não é um palindromo." << endl;
    }
	
	return 0;
}
