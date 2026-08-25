/*
      --> Integrantes:
      Anna Livia de Souza Pereira - 794 (GES - P3)
      Joao Victor Simoes Rosa - 784 (GES - P3)
      Lara Lisandra Ferreira - 780 (GES - P3)
      Nycolle Fernanda Coutinho Pascoal - 790 (GES - P3)
      Pedro Henrique Silva Machado - 805 (GES - P3)
      Rafael Moreira Xavier - 786 (GES - P3)
*/

#include <iostream>
#include <string>
#include <queue>
#include <cstdlib> // Necessario para o system("cls")

using namespace std;

// --- CONFIGURAÇÕES GLOBAIS ---
const int MAX_CIDADES = 100;
int voltar = 1;

struct Cidade {
    int codigo;
    string nome;
    bool temCentro;
    bool ativa; 
};

// Banco de dados global
Cidade listaCidades[MAX_CIDADES];
bool matrizAdjacencia[MAX_CIDADES][MAX_CIDADES];
int totalCidades = 0;

// --- FUNÇÕES AUXILIARES ---

// Busca a posicao de uma cidade no array usando o codigo ID
int acharIndice(int codigo) {
    for (int i = 0; i < totalCidades; i++) {
        if (listaCidades[i].ativa && listaCidades[i].codigo == codigo) {
            return i;
        }
    }
    return -1;
}

void menuVoltar(int &v) {
    cout << "\n-------------------------------------------------------------" << endl;
    cout << "Para voltar ao menu, pressione 1 (ou 0 para sair): ";
    cin >> v;
}

// --- FUNCIONALIDADES DO TRABALHO ---

void cadastroCidade() {
    if (totalCidades >= MAX_CIDADES) {
        cout << "Erro: Limite de cidades atingido!" << endl;
    } else {
        Cidade nova;
        cout << "Digite o codigo da cidade: "; cin >> nova.codigo;
        
        if (acharIndice(nova.codigo) != -1) {
            cout << "Erro: Ja existe uma cidade com esse codigo!" << endl;
        } else {
            cout << "Nome da cidade: "; cin.ignore(); getline(cin, nova.nome);
            cout << "Possui Centro Pokemon? (1-Sim / 0-Nao): "; cin >> nova.temCentro;
            nova.ativa = true; 
            
            listaCidades[totalCidades] = nova;
            totalCidades++;
            cout << "\nCidade cadastrada com sucesso!" << endl;
        }
    }
    menuVoltar(voltar);
}

void cadastroEstrada() {
    int cod1, cod2;
    cout << "--- CADASTRO DE ESTRADA (ADJACENCIA) ---" << endl;
    cout << "Codigo da Cidade A: "; cin >> cod1;
    cout << "Codigo da Cidade B: "; cin >> cod2;

    int i1 = acharIndice(cod1);
    int i2 = acharIndice(cod2);

    if (i1 != -1 && i2 != -1) {
        matrizAdjacencia[i1][i2] = true;
        matrizAdjacencia[i2][i1] = true; 
        cout << "\nEstrada registrada entre " << listaCidades[i1].nome << " e " << listaCidades[i2].nome << "!" << endl;
    } else {
        cout << "\nErro: Verifique se os codigos das cidades estao corretos." << endl;
    }
    menuVoltar(voltar);
}

void buscaCentro() {
    int codInicio;
    cout << "Onde voce esta agora? (Digite o codigo da cidade): "; cin >> codInicio;

    int idxInicio = acharIndice(codInicio);
    if (idxInicio == -1) {
        cout << "Cidade nao cadastrada!" << endl;
        menuVoltar(voltar);
        return;
    }

    // Algoritmo de Busca em Largura (BFS)
    queue<int> fila;
    bool visitado[MAX_CIDADES];
    int predecessor[MAX_CIDADES];

    for(int i=0; i<MAX_CIDADES; i++) {
        visitado[i] = false;
        predecessor[i] = -1;
    }

    fila.push(idxInicio);
    visitado[idxInicio] = true;

    int idxDestino = -1;

    while(!fila.empty()) {
        int u = fila.front();
        fila.pop();

        if (listaCidades[u].temCentro) {
            idxDestino = u;
            break; 
        }

        for (int v = 0; v < totalCidades; v++) {
            if (matrizAdjacencia[u][v] && !visitado[v]) {
                visitado[v] = true;
                predecessor[v] = u;
                fila.push(v);
            }
        }
    }

    if (idxDestino != -1) {
        cout << "\n>>> CENTRO POKEMON ENCONTRADO! <<<" << endl;
        cout << "Cidade Destino: " << listaCidades[idxDestino].nome << endl;
        
        cout << "Rota recomendada: ";
        int temp = idxDestino;
        while(temp != -1) {
            cout << listaCidades[temp].nome << (temp == idxInicio ? "" : " <- ");
            temp = predecessor[temp];
        }
        cout << endl;
    } else {
        cout << "\nNenhum Centro Pokemon encontrado no mapa conectado." << endl;
    }
    menuVoltar(voltar);
}

// Funcoes vazias para as proximas entregas
void cadastroPokemon() { cout<<"Funcionalidade em construcao!\n"; menuVoltar(voltar); }
void removePokemon()   { cout<<"Funcionalidade em construcao!\n"; menuVoltar(voltar); }
void listaNome()       { cout<<"Funcionalidade em construcao!\n"; menuVoltar(voltar); }
void listaTipo()       { cout<<"Funcionalidade em construcao!\n"; menuVoltar(voltar); }
void contaPokemon()    { cout<<"Funcionalidade em construcao!\n"; menuVoltar(voltar); }
void encontraPokemon() { cout<<"Funcionalidade em construcao!\n"; menuVoltar(voltar); }

int main(){
    // Inicializacao manual para evitar lixo de memoria
    for(int i=0; i<MAX_CIDADES; i++) {
        listaCidades[i].ativa = false;
        for(int j=0; j<MAX_CIDADES; j++) {
            matrizAdjacencia[i][j] = false;
        }
    }

    int opcao;
    while (voltar == 1){
        system("cls");

        cout<<"|-------------------------- POKEDEX --------------------------|"<<endl;
        cout<<"|----------------------- BEM VINDO(A)!!-----------------------|"<<endl;
        cout<<"|  1. Cadastrar Cidade                                        |"<<endl;
        cout<<"|  2. Cadastrar Estrada (Adjacencia)                          |"<<endl;
        cout<<"|  3. Buscar Centro Pokemon Mais Proximo                      |"<<endl;
        cout<<"|  4. Cadastrar Pokemon                                       |"<<endl;
        cout<<"|  5. Remover Pokemon                                         |"<<endl;
        cout<<"|  6. Listar Pokemons (Nome)                                  |"<<endl;
        cout<<"|  7. Listar Pokemons (Tipo)                                  |"<<endl;
        cout<<"|  8. Contar Pokemons de Cada Tipo                            |"<<endl;
        cout<<"|  9. Encontrar Pokemons Proximos                             |"<<endl;
        cout<<"|  10. Sair                                                   |"<<endl;
        cout<<"|-------------------------------------------------------------|"<<endl;
        cout<<"| 0. Sobre o Time                                             |"<<endl;
        cout<<"|-------------------------------------------------------------|"<<endl;
        cout<<"\n Escolha uma opcao: ";
        cin >> opcao;

        system("cls");

        switch(opcao){
            case 1:  cadastroCidade(); break;
            case 2:  cadastroEstrada(); break;
            case 3:  buscaCentro(); break;
            case 4:  cadastroPokemon(); break;
            case 5:  
			removePokemon(); break;
            case 6:  listaNome(); break;
            case 7:  listaTipo(); break;
            case 8:  contaPokemon(); break;
            case 9:  encontraPokemon(); break;
            case 10: return 0;
            case 0:
                cout<<"Equipe de Desenvolvimento:"<<endl;
                cout<<"Anna Livia, Joao Victor, Lara Lisandra,"<<endl;
                cout<<"Nycolle Fernanda, Pedro Henrique, Rafael Moreira."<<endl;
                menuVoltar(voltar);
                break;
            default:
                cout << "Opcao invalida!" << endl;
                menuVoltar(voltar);
                break;
        }
    }
    return 0;
}