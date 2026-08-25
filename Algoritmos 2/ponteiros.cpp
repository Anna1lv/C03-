#include <iostream>
using namespace std;

int main(){
	
	int a = 2, b = 3; // a é uma variavel int
	int *p; // p é um ponteiro para int // aponta para algum endereço
	
	p = &a; // p guarda o endereço de a, &: operador de referencia
	*p = 4; // foi no endereço e escreveu 4
	
	p = &b;
	*p = 5;
	
	cout<< "a = "<< a <<endl;
	cout<< "b = "<< b <<endl;
	cout<< "p = "<< p << endl;
	cout<< "*p = " <<*p <<endl; // mostra oq ta guardado nesse endereço
	
	return 0;
	
}