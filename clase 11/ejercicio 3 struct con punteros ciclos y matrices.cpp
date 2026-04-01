#include <iostream>
using namespace std;
struct Estudiante{
	int *codigo;
	string *nombre;
	int **nota;	
};
main(){
	Estudiante estudiante;
	int fila=0, columna=0;
	cout<<"Cuantos estudiantes desea agregar: ";
	cin>>fila;
	cout<<"Cuantas notas por estudiante desea agregar: ";
	cin>>columna;
	
	estudiante.codigo=new int [fila];
	estudiante.nombre=new string[fila];
	estudiante.nota=new int *[fila];
	
	for(int i=0;i<fila;i++){
		estudiante.nota[i]=new int [columna];		
	}
	cout<<"Ingreso de notas----------------------"<<endl;
	for (int i=0;i<fila;i++){
		cout<<"Codigo ["<<i<<"]:";
		cin>>estudiante.codigo[i];
		cin.ignore();
		cout<<"Nombre completo ["<<i<<":]";
		getline(cin,estudiante.nombre[i]);
		for(int ii=0;ii<columna;ii++){
			cout<<"Ingrese Nota ["<<ii<<"]:";
			cin>>*(*(estudiante.nota+i)+ii);
		}
		cout<<"---------------------------------------"<<endl;
	}
	
	cout<<"------------Mostrar datos---------------"<<endl;
	for (int i=0;i<fila;i++){
		cout<<"Codigo ["<<i<<"]:"<<estudiante.codigo[i]<<endl;		
		cout<<"Nombre completo ["<<i<<":]"<<(cin,estudiante.nombre[i])<<endl;
		for(int ii=0;ii<columna;ii++){
			cout<<"Ingrese Nota ["<<ii<<"]:"<<*(*(estudiante.nota+i)+ii)<<endl;
	    }
	    cout<<"---------------------------------------"<<endl;
	}
	for(int i=0;i<fila;i++){
		delete[] estudiante.nota[i];
	}
	delete[] estudiante.codigo;
	delete[] estudiante.nombre;
	delete[] estudiante.nota;
	system("pause");
}
