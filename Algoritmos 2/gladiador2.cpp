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

    gladiador gladiadores[5]; //vetor de gladiadores com 5 posicoes
    int total = 0; // controla quantos foram cadastrados
    int opcao;
    int primeiro, segundo;
    int result;

    while (true) {

        cin >> opcao;

        if (opcao == 1) {
            // cadastrar gladiador
            if (total < 5) {
                cadastro(gladiadores[total]);
                total++;
            }
        }

        else if (opcao == 2) {
            // fazer batalha
            if (total < 2) {
                cout << "Cadastro insuficiente para batalha!" << endl;
            }
            else {
                cin >> primeiro; //primeiro gladiador
				cin >> segundo; //segundo

                result = combate(gladiadores[primeiro], gladiadores[segundo]);

                if (result == 0){
                    cout<<gladiadores[primeiro].nome<< " ganhou a batalha contra "<<gladiadores[segundo].nome << endl;
                }
                else{
                    cout<<gladiadores[segundo].nome<<" ganhou a batalha contra "<<gladiadores[primeiro].nome << endl;
                }
            }
        }

        else if (opcao == 3) {
            // sai do sistema
            break;
        }
    }

    return 0;
}
