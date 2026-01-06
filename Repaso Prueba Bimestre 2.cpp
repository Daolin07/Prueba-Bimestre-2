#include <iostream>
#include <vector>
using namespace std;

struct Moto{
	string placa;
	string propietario;
	int puntos;
};

vector<Moto>motos;

void menorP(){
	cout<<endl;
	int menor, ind;
	menor=motos[0].puntos;
	for(int i=1;i<3;i++){
		if(motos[i].puntos<menor){
			menor=motos[i].puntos;
			ind=i;
		}
	}
	cout<<"La persona con menor puntuacion es "<<motos[ind].propietario<<" con "<<menor<<" puntos"<<endl;
}

void mayorP(){
	cout<<endl;
	int mayor, indi;
	mayor=motos[0].puntos;
	for(int i=1;i<3;i++){
		if(motos[i].puntos>mayor){
			mayor=motos[i].puntos;
			indi=i;
		}
	}
	cout<<"La persona con menor puntuacion es "<<motos[indi].propietario<<" con "<<mayor<<" puntos"<<endl;
}

void sumarP(){
	int suma=0;
	for(int i=0;i<3;i++){
		suma+=motos[i].puntos;
	}
	cout<<"Los puntos totales de los competidores es de: "<<suma;
	cout<<endl;
}

void mostrarR(){
	cout<<"----- Registro de la Carrera -----"<<endl;
	cout<<" Placa     Propietario   Puntos"<<endl;
	for(int i=0;i<3;i++){
		cout<<motos[i].placa<<"    "<<motos[i].propietario<<"        "<<motos[i].puntos<<endl;
	}
	cout<<endl;
}

int mostrarM(int op){
	cout<<"----- Registro -----"<<endl;
	cout<<"1. Crea un registro"<<endl;
	cout<<"2. Suma todos los puntajes de los competidores"<<endl;
	cout<<"3. Cual tiene el mayor y menor puntaje"<<endl;
	cout<<"Seleccione una opcion: ";
	cin>>op;
	return op;
}

void ingresarR(){
	Moto m;
	cout<<"Ingrese la placa: ";
	cin>>m.placa;
	cout<<"Ingrese el nombre del propietario: ";
	cin>>m.propietario;
	cout<<"Ingrese el numero de puntos: ";
	cin>>m.puntos;
	motos.push_back(m);
}

int main(){
	int opc;
	Moto m1, m2, m3;
	m1.placa="PDF-4857";
	m1.propietario="Pepito";
	m1.puntos=400;
	m2.placa="ABD-4888";
	m2.propietario="Juanito";
	m2.puntos=700;
	m3.placa="XYZ-1001";
	m3.propietario="Benito";
	m3.puntos=100;
	motos.push_back(m1);
	motos.push_back(m2);
	motos.push_back(m3);
	do{
		opc=mostrarM(opc);
		switch (opc) {
			case 1:
				mostrarR();
				ingresarR();
				break;
			case 2:
				sumarP();
				break;
			case 3:
				menorP();
				mayorP();
				break;
			case 4:
				cout<<"Ha salido con exito"<<endl;
				break;
			default:
				cout<<"Opcion incorrecta"<<endl;
				break;
		}
	}while(opc!=4);
}
