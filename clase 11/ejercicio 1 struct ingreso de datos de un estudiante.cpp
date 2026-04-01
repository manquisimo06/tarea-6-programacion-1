#include <iostream>
using namespace std;
struct Estudiante{
	int codigo;
	string nombre;
	int nota;	
};
main(){
	Estudiante estudiante;
	cout<<"ingrese codigo: ";
	cin>>estudiante.codigo;
	cin.ignore();
	cout<<"Ingrese nombre completo: ";
	getline(cin,estudiante.nombre);
	cout<<"ingrese nota: ";
	cin>>estudiante.nota;
	
	
	cout<<"Codigo: "<<estudiante.codigo<<endl;
	cout<<"Nombre completo : "<<estudiante.nombre<<endl;
	cout<<"Nota : "<<estudiante.nota<<endl;
	system("pause");
}
