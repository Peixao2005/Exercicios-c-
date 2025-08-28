#include <iostream>
using namespace std;

int impar(int n){
	return n % 2 != 0;
}

int main(int argc, char** argv) {
	int n, soma = 0;
	cout<<"digite um numero:";
	cin>>n;
	
	for(int i = 1; i <= n; i++){
		if (impar(i)) soma += i;
	}
	cout<<"a soma dos numeros impares eh:" <<soma;
	return 0;
}
