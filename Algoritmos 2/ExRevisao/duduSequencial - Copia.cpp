#include <iostream>
#include <string>
 
 using namespace std;
 
int sequencial(string vetor[], int tamanho, string x)
{
    bool achou = false; // var aux p/ busca
    int i = 0; // contador
 
    while (achou == false && i < tamanho)
        achou = (vetor[i++] == x);
 
    if (achou)
        return (i - 1);
    else
        return -1;
}
 
int main(){
    int N;
    string produtos[100];
    int quantidade[100];
    string x; //item procurado
    int pos;
    
    cin >> N;
 
    for (int i = 0; i < N; i++){
		getline(cin>>ws,produtos[i]);
		cin >> quantidade[i];
	}
        
    cin >> x;
 
    pos = sequencial(produtos, N, x);
 
    if (pos != -1 && quantidade[pos] > 0){
		cout <<x<< " em estoque!" << endl;
	}
    else{
		cout << "Nao existe " <<x<< " em estoque!" << endl;
	}
        
 
    return 0;
}