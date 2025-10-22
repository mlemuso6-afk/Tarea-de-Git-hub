#include <iostream>
using namespace std;
class Persona{ //1)
	//2) atributos de a clase(Caracteristicas del Objeto)
	protected :  
	string nombres,apellidos,direccion;
	int telefono;
	
	// 3) constructor: Enviar parametros a la clase
	Persona(){}//COntructor vacio. (recibe ningun parametro
	//contructor con todos los parametros (atributos)
	Persona(string nom,string ape,string dir,int tel){
		nombres = nom;
		apellidos = ape;
		direccion = dir;
		telefono = tel;	
	}
	//4) Metodos (acciones que realiza elobjeto
	void leer ();
	void crear();
	void actualizar();
	void borrar();
	
};
