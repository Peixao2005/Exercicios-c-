#include <iostream>
using namespace std;

string verificaOrdem(int nums[], int tamanho) {
    bool crescente = true;
    bool decrescente = true;

    for (int i = 0; i < tamanho - 1; i++) {
        if (nums[i] < nums[i + 1]) {
            decrescente = false;
        } else if (nums[i] > nums[i + 1]) {
            crescente = false;
        }
    }

    if (crescente) return "Ordem crescente";
    if (decrescente) return "Ordem decrescente";
    return "Não ordenado";
}

int main() {
    int numeros[5];

    cout << "Digite 5 números:\n";
    for (int i = 0; i < 5; i++) {
        cin >> numeros[i];
    }

    cout << verificaOrdem(numeros, 5) << endl;

    return 0;
}

