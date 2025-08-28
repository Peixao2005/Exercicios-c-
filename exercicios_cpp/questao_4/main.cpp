#include <iostream>
using namespace std;

	int soma(int a, int b) {
    	cout << a+b;
	}

	int subtracao(int a, int b) {
    cout << a-b;
	}

	int multiplicacao(int a, int b) {
    cout << a*b;
	}
	
	int divisao(int a, int b) {
    cout << a/b;
	}	

	int main(int argc, char** argv) {	
	int a, b;
		
	cout<<"digite a um numero:";
	cin>>a;
	
	cout<<"digite o numero:";
	cin>>b;
	
    soma(a,b);
    cout << "\n";
    subtracao(a,b);
    cout << "\n";
    multiplicacao(a,b);
    cout << "\n";
	divisao(a,b);
	//cout<<"os reultados sao:"<<std::endl;
	
	return 0;
	}
