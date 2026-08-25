#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int fatorial(int n){
	
	if(n==0){
		return 1;
	}
	else{
		return n*fatorial(n-1);
	}
}

int main(){
	int n = 2;
	
	cout << "fatorial = "<<fatorial(n) <<endl;
	
	
	return 0;
}