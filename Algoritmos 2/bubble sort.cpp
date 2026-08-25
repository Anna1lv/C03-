
#include <iostream>
using namespace std;

struct dados{
	string nome;
	string curso;
	int matricula;
};

void bubbleSort(dados vetor[], int tamanho)
{
    int i, j; // contadores
    dados trab;
    bool troca;
    int limite;
  
    troca = true;
    limite = tamanho - 1;
    while (troca)
    {
        troca = false;
        for (i = 0; i < limite; i++)
            if (vetor[i].nome < vetor[i + 1].nome)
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
    int n; // valores que vai rodar;
    int numeros[100];
    dados aluno[100000];
    int i = 0;
    
    cin>>n;
    
    for(i = 0; i<n; i++){
        getline(cin>>ws, aluno[i].nome);
        getline(cin>>ws, aluno[i].curso);
        cin>>aluno[i].matricula;
    }
    
    
    bubbleSort(aluno, n);
    
    for(int j = 0; j<n; j++){
		cout<<aluno[j].nome<<" ";
		cout<<aluno[j].curso<<" ";
		cout<<aluno[j].matricula<<" "<<endl;
	}
    
    
    return 0;
}