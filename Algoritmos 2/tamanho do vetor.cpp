#include <iostream>
using namespace std;

int main(){
	int *vetor;
	int N; // tamanho do vetor
	int i;
	int *p;
	
	cin>> N; // Lendo o tamanho desejado para o vetor
	
	vetor = new int[N]; //Alocando memoria para o vetor
	
	// lendo elementos do vetor
	for(i = 0; i < N; i++){
		cin>>vetor[i];
	}
	
	// mostrando o vetor
	for(i = 0; i < N; i++){
		cout<< vetor[i] << endl;
	}
	
	// liberando a memoria alocada
	delete[] vetor;
	return 0;
}