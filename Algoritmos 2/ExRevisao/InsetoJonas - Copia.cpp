#include <iostream>
#include <string>
 
using namespace std;
 
struct Inseto {
    string nome;
    float tamanho;
};
 
void bubbleSort(Inseto vetor[], int tamanho)
{
    int i, j = 0; // contadores
    Inseto trab;
    bool troca;
    int limite;
 
    troca = true;
    limite = tamanho - 1;
 
    while (troca)
    {
        troca = false;
 
        for (i = 0; i < limite; i++)
            if (vetor[i].tamanho > vetor[i + 1].tamanho) // ordem crescente
            {
                trab = vetor[i];
                vetor[i] = vetor[i + 1];
                vetor[i + 1] = trab;
                j = i;
                troca = true;
            }
 
        limite = j;
    }
}
 
int main(){
    int N;
    cin >> N;
 
    Inseto insetos[N];
 
    for (int i = 0; i < N; i++){
        getline(cin>>ws,insetos[i].nome);
        cin >> insetos[i].tamanho;
    }
 
    bubbleSort(insetos, N);
 
    for (int i = 0; i < N; i++){
        cout << insetos[i].nome <<endl;
    }
 
    return 0;
}
