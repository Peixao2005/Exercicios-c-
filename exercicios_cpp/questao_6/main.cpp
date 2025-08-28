#include <iostream>
using namespace std;

int dia(int a) {
    double dia = a;
    if (a==1){
     cout <<"domingo";
	}
    else if (a==2){
     cout <<"segunda feira";	
    }
    
     
    else if (a==3){
     cout <<"terca feira";
    }
     
    else if (a==4){
     cout <<"quarta feira";	
    }
     
    else if (a==5){
     cout <<"quinta feira";	
    }
     
    else if (a==6){
     cout <<"sexta feira";
    }
     
    if (a==7){
     cout <<"sabado";	
    }
     
     
    

}



int main(int argc, char** argv) {	
	int a, b;
		
	cout<<"digite um número de 1 a 7: ";
	cin>>a;
	

    dia(a);
	
	return 0;

}

