#include <iostream>
#include"Persona.cpp"
using namespace std;
class Cliente : Persona{
	//atributos 
	private:
	string nit;
	public :
	//Constructores
	Cliente(){}
	//Contructor heredado
	Cliente(string nom,string ape, string dir,int tel,string n) : Persona(nom,ape,dir,tel){
		nit = n;
	}
	void leer(){
		cout<<"Nit: "<<nit<<endl;
		cout<<"Nombres: "<<nombres<<endl;
		cout<<"Apellidos :"<<apellidos<<endl;
		cout<<"Direccion: "<<direccion<<endl;
		cout<<"Telefono: "<<telefono<<endl;
		
	}
};
