#include <iostream>
#include <string>
using namespace std;

class User{
private :
 string usuario ;
 int viajes;
 double saldo;
 double km;
 double kmtotal=0;
 double saldototal=0;
 
 public:
 User(string nombre){
 	usuario=nombre;
 	viajes=0;
	saldo=20;
	km=0;
	kmtotal=0;	
	saldototal=0;
 }
 
void idas ( int & viajestotales ) {
 if ( viajes < 15) {
	  viajes++;
	  cout<<"Ingresa el kilometraje"<<endl;
	  cin>>km;
	  double totalkm = km*0.50;
	  if(saldo>=totalkm){
	  	kmtotal+=km;
	  	saldototal+=totalkm;
	  	cout<< " El viaje tiene un costo de: "<<totalkm;
	 	 cout << " Se ha registrado un viaje! " << endl ;
 }
 else {
 cout << " Saldo insuficiente!" << endl ;
 }
 }
 else {
 cout << " Historial lleno !" << endl ;
 }
 
void mostrar () {
 cout << " === PERFIL ===" << endl ;
 cout<<"Usuario: "<<usuario<<endl;
 cout<<"Saldo: "<<saldo<<endl;
 }
 
 void promocion (double &saldo) {
 	saldo+=10;
 	cout<<"Se ha aplicado una promocion, tienes 10$ mas!"
 }
 
 void recarga (double &saldo){
 	double recarga=0;
 	cout<<"Cuanto quieres recargar?"<<endl;
 	cin>>recarga;
 	&saldo+=recarga;
 	cout<<"Tu saldo total es de "<<&saldo<<endl;
 }
 
 int main(){
 	int opcion;
 	int viajes_totales=0;
 	cout<<"Ingresa tu nombre"<<endl;
 	cin>>nombre;
 	
 	User(nombre);
 	while(true){
 	cout<<"Que opcion quisieras realizar?"<<endl;
 	cout<<"1) Ver Perfil"<<endl;
 	cout<<"2) Ver historial de viajes"<<endl;
 	cout<<"3) Realizar viaje"<<endl;
 	cout<<"4) Aplicar promocion"<<endl;
 	cout<<"5) Recargar saldo"<<endl;
 	cout<<"6) Ver costo total"<<endl;
 	cout<<"Que quieres hacer?"<<endl;
 	cin>>opcion;
 	
 	if ( opcion == 1) {
persona.mostrar();
cout<<"Viaje Totales: "<<viajes_totales<<endl;
 } else if ( opcion == 2) {
cout<<"Viaje Totales: "<<viajes_totales<<endl;
 } else if ( opcion == 3) {
 persona.idas ();
 } else if ( opcion == 4) {
persona.promocion();
 } else if ( opcion == 5) {	
 person.recarga();
 } else if ( opcion == 6) {	
 cout<<"Costo total: "<<saldototal<<endl;
 }
}
}

 