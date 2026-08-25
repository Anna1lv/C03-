#include <iostream>
#include <list>
using namespace std;

int main(){
    list<int> lista1;
    list<int> lista2;
    list<int> lista3;
    int n; // numeros inteiros para lista 1
    int n2; // para lista 2
    int x; // para lista 3
    
    cin>>n; 
    while(n!=0){
        lista1.push_back(n);
        cin>>n;
    }
    
    cin>>n2; 
    while(n!=0){
        lista2.push_back(n2);
        cin>>n2;
    }
    
    
    while(!lista3.empty()){
        x = *lista3.begin();
        cout << x << " ";
        lista3.pop_front();
    }
    
    
    
}