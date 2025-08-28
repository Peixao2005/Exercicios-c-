#include <iostream>
#include <cmath> // para usar M_PI

using namespace std;

// Função que calcula a área de um círculo
double calcularArea(double raio) {
    return M_PI * raio * raio;
}

int main() {
    double raio, somaAreas = 0.0;

    cout << "Digite o raio de 5 círculos:\n";

    for (int i = 1; i <= 5; ++i) {
        cout << "Raio do círculo " << i << ": ";
        cin >> raio;

        double area = calcularArea(raio);
        somaAreas += area;
    }

    cout << "\nA soma das áreas dos 5 círculos é: " << somaAreas << endl;

    return 0;
}

