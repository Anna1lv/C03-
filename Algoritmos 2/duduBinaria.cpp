#include <iostream>
#include <string>
 
using namespace std;
 
int binaria(int vetor[], int tamanho, int x)
{
    bool achou; // var aux p/ busca
    int baixo, alto, meio; // var aux
 
    baixo = 0;
    alto = tamanho - 1;
    achou = false;
 
    while ((baixo <= alto) && (achou == false))
    {
        meio = (baixo + alto) / 2;
 
        if (x < vetor[meio])
            alto = meio - 1;
        else
            if (x > vetor[meio])
                baixo = meio + 1;
            else
                achou = true;
    }
 
    if (achou)
        return meio;
    else
        return -1;
}
 
int main(){
    int N;
    int codigo[100];
    string nome[100];
    int quantidade[100];
    int x;
    int pos;
    
    cin >> N;
 
    for (int i = 0; i < N; i++){
		cin>>codigo[i];
		getline(cin>>ws, nome[i]);
		cin>>quantidade[i];
	}
        
	cin>>x;
 
    pos = binaria(codigo, N, x);
 
    if (pos != -1 && quantidade[pos] > 0){
		cout << nome[pos] <<" em estoque!"<<endl;
	}  
    else{
		cout <<"Nao existem produtos com esse codigo em estoque!"<<endl;
	}
        
    return 0;
}