#include <iostream>
using namespace std; 

int main(){
	char *gabarito;
	char *resposta;
	char *pgabarito;
	char *presposta;
	int i = 0;
	int acerto = 0;
	gabarito = new char[10]; 
	resposta = new char[10]; 
	
	for(i = 0; i < 10; i++){
		pgabarito = &gabarito[i]; 
		cin>> *pgabarito; 
	}
	
	for(i = 0; i < 10; i++){
		presposta = &resposta[i]; 
		cin>> *presposta; 
	}

	pgabarito = gabarito; // voltando na posicao inical para loopar
	presposta = resposta; 
	
	for(i = 0; i < 10; i++){
		if(*pgabarito == *presposta){
			acerto++;
		}
		   	   	
        *pgabarito++;
		*presposta++; 
			 
	}
	cout<<acerto;
	


	
	delete[] gabarito; //liberar a memoria alocada
	delete[] resposta;
	
	return 0;
	
	
}