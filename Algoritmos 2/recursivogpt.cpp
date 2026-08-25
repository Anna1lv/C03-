#include <iostream>

using namespace std;

int recursivo(int n){
	if(n<10){
		return n;
	}
	else{
		return(n -(n/10)*10)+recursivo(n/10);
	}
}

int main(){
	int n;
	cin>>n;
	
	cout<<recursivo(n)<<endl;
	
	return 0;
}