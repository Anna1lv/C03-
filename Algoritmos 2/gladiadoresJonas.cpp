#include <iostream>
#include <string>
#include <cmath>

using namespace std;


struct gladiador {
    string nome;
    int forca;
    int habilidade;
    int idade;
};

void cadastro(gladiador &g) { 
    // cadastro o nome do gladiador
    cin >> g.nome;
    cin >> g.forca; // forca
    cin >> g.habilidade; //habilidade
    cin >> g.idade; // idade
}

int dano(gladiador g) {
    return g.forca + pow(2, g.habilidade);
}

int combate(gladiador g1, gladiador g2) {
    int vidag1 = 100;
    int vidag2 = 100;

    int danog1 = dano(g1);
    int danog2 = dano(g2);

    while (vidag1 > 0 && vidag2 > 0) {

        vidag2 = vidag2 - danog1;
        if (vidag2 <= 0)
            return 0; //retorna pq o jogador morreu, jogador 1 ganhou

        vidag1 = vidag1 - danog2;
        if (vidag1 <= 0)
            return 1; // jogador 2 ganhou
    }

    return -1; // nem um nem outro
}

int main() {
    gladiador gladiadores[5]; //vetor de gladeadores com 5 posicoes
	int primeiro = 0, segundo = 0; //gladiadores que irao batalhar
	int result;

	// cadastrando os gladiadores
	
    for (int i = 0; i < 5; i++) {
        cadastro(gladiadores[i]);
    }

    while (primeiro != -1) { //ele inicializa com 0, entao so vai parar quando for digitado -1
  
        cin >> primeiro; // nome do primeiro gladiador

        if(primeiro == -1){ //ja acaba o codigo sefor diferente
     	 	 break;	
		}
		
        cin >> segundo;

        if (segundo == -1){
			break;
		}

        result = combate(gladiadores[primeiro], gladiadores[segundo]);

        if (result == 0){
			   cout << gladiadores[primeiro].nome << " ganhou a batalha contra "<< gladiadores[segundo].nome<<endl;
		}
		
        else{
				cout << gladiadores[segundo].nome << " ganhou a batalha contra "<< gladiadores[primeiro].nome<<endl;
		}
           
    }


    return 0;
}

/* 
função cadastro: o(n)

função combate: constante

complexidade geral: o(n^2)
*/