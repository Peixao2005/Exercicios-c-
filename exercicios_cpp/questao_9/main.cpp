#include <iostream>
#include <string>
using namespace std;

string substituirVogais(string palavra) {
    string resultado = "";
    for (int i = 0; i < palavra.length(); i++) {
        char c = palavra[i];
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            resultado += '*';
        } else {
            resultado += c;
        }
    }
    return resultado;
}

int main() {
    string palavra;

    cout << "Digite uma palavra: ";
    cin >> palavra;

    string modificada = substituirVogais(palavra);
    cout << "Palavra com vogais substituidas: " << modificada << endl;

    return 0;
}

