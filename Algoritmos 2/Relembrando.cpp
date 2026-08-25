#include <iostream>
using namespace std;

int encontrar(int numero[], int contador, int x){
	int posicao = -1;
	int i;
	for(int j = 0; j<contador; j++){
		if(numero[j] == x){
			posicao = j;
		}
	
	}
	 return posicao;
}





int main(){
	int numero[100];
	int x = 0;
	int i = 0;
	int contador = 0;

	
	cin>>numero[i];
	
	
	while(numero[i]!=-1){
		i++;
		cin>>numero[i];
		contador++;
	}
	
	cin>>x;
	int posicao;
	
	posicao = encontrar(numero, contador, x);
	
	if(posicao != -1){
		cout<<x<<" encontrado na posicao: "<<posicao<<endl;
	}
	else if(posicao == -1){
		cout<<x<<" nao encontrado";
	}
	
	
}