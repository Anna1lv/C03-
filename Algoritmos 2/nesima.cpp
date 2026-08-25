#include <iostream>
#include <list>
using namespace std;
int main(){
	list<int>pilha;
	int i;
	int n;
	int pos;
	
	cin>>n;
	
	while(n!= 0){
		pilha.push_front(n);
		cin>>n;
	}
	
	cin>>pos;
	
	list<int>::iterator p;
	p = pilha.begin();
	
	for(int i = 0; i < pos; i++){
		p++;
	}
	
	cout<<*p<<endl;
	
	return 0;
	
}