#include <iostream>
#include <string>
using namespace std;

int calculo(string sexo, float altura){
	float peso;
	
	if(sexo == "M" || sexo == "m"){
	peso = 72.7 * altura - 58;
	}else{ 
	peso = 62.1 * altura - 44.7 ; 
	}
	
	return peso;
}

int main(int argc, char** argv) {
	float altura;
	string sexo;
	
	cout<<"digite o sexo(M/F):";
	cin>>sexo;
	
	cout<<"digite a altura:";
	cin>>altura;

	float pesoIdeal = calculo(sexo,altura);

	cout << "Seu peso ideal é: " << pesoIdeal << " kg" << endl;
	
	return 0;
}
