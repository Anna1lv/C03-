#include <iostream>
#include <cstring>
#include <cmath>
#include <iomanip>
using namespace std;

struct Aluno { 
	string nome; 
	float media; 
};

void quickSort(Aluno vetor[], int i, int j)
{
    int esq, dir;
    Aluno pivo, trab;
    esq = i;
    dir = j;
    pivo = vetor[(int)round((esq + dir) / 2.0)];
    do
    {
        while (vetor[esq].media > pivo.media)
            esq++;
        while (vetor[dir].media < pivo.media)
            dir--;
        if (esq <= dir)
        {
            trab = vetor[esq];
            vetor[esq] = vetor[dir];
            vetor[dir] = trab;
            esq++;
            dir--;
        }
    } while (esq <= dir);
    if (dir - i >= 0)
        quickSort(vetor, i, dir);
    if (j - esq >= 0)
        quickSort(vetor, esq, j);
}



int main(){
	Aluno alunos[1000];
	string aux;
	int i = 0;
	getline(cin>>ws, aux);
	
	while(aux != "FIM"){
		alunos[i].nome = aux;
		cin>>alunos[i].media;
		
		i++;
		getline(cin>>ws, aux);
	}
	
	quickSort(alunos, 0, i-1);
	
	for(int j = 0; j<i; j++){
		cout<<alunos[j].nome<<" "<<fixed<<setprecision(1)<<alunos[j].media<<endl;
	}
	
	
	
	
	return 0;
}