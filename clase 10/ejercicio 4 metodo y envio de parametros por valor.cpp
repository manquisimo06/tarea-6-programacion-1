#include <iostream>
using namespace std;

void suma(int &num1, int &num2){
	int resultado=0;
	num1+=1;
	num2+=1;
	resultado=num1+num2;
	cout<<resultado<<endl;
}

main(){
	int a=50, b=20;
	suma(a,b);
	cout<<"a: "<<a<<endl;
	cout<<"b: "<<b<<endl;
	system("pause");
}

