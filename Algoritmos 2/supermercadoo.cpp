#include <iostream>
#include <list>
using namespace std;


int main(){
	int n; // numero de operações
	list<int> estoque;
	list<int> venda;
	int produto;
	int i;
	int op;
	cin>>n;
	
	for(i = 0; i < n; i++){
		cin>>op;
			if(op ==1){
		   	   	cin>>produto;
				estoque.push_back(produto);
	   	   	}
			else if(op == 2){
			   	if(!estoque.empty()){
			   	   	produto = *estoque.begin();
			   	
			   	   	venda.push_front(produto);
			
					estoque.pop_front();
				}
			}
			
	}

	cout<<"Estoque:";
	for(list<int>::iterator p = estoque.begin(); p!= estoque.end(); p++){
		cout <<*p<< " ";
	}
	cout<<endl;
	cout<<"Venda:";
	for(list<int>::iterator p = venda.begin(); p!= venda.end(); p++){
		cout <<*p<< " ";
	}
	cout<<endl;
}