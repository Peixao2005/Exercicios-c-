#include <iostream>
#include <string>
using namespace std;

float ehVogal(char c) {
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U');
}


float ehConsoante(char c) {
    return ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) && !ehVogal(c);
}

int main() {
    string nome;
    int vogais = 0, consoantes = 0;

    cout << "Digite seu nome completo: ";
    getline(cin, nome); 

    for (int i = 0; i < nome.length(); i++) {
        char c = nome[i];

        if (ehVogal(c)) {
            vogais++;
        } else if (ehConsoante(c)) {
            consoantes++;
        }
    }

    cout << "Quantidade de vogais: " << vogais << endl;
    cout << "Quantidade de consoantes: " << consoantes << endl;

    return 0;
}

