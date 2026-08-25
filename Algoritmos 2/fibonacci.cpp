#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int fib(int n){
	
	if(n==0 || n ==1){
		return 1;
	}
	else{
		return fib(n-1)+fib(n-2);
	}
}

int main(){
	int n = 8;
	
	cout << "fibonacci = "<<fib(n) <<endl;
	
	
	return 0;
}