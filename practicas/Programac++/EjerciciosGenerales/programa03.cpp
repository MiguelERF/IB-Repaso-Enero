#include <iostream>

using namespace std;

int main() {
	int horaactual;
	int cantidadhoras;
	int horafinal = (horaactual + cantidadhoras) % 12;
	cout << "Hora actual: ";
	cin >> horaactual;
	cout << "Cantidad de horas: ";
	cin >> cantidadhoras;
