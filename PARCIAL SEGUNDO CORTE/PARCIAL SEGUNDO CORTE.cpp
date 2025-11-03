
#include<limits>
#include <iostream>
using namespace std;

int calcular_ganancias(int viajes, int distancia[], int costo[]) {
	int total = 0;
	for (int i = 1; i <= viajes; i++) {
		total += distancia[i] * costo[i];
	}
	return total;
}
int promedio_distancia(int viajes, int distancia[]) {
	int suma = 0;
	for (int i = 1; i <= viajes; i++) {
		suma += distancia[i];
	}
	return suma / viajes;
}

int main()
{
	int i, j;
	int conductores;
	string nombre[10];
	int viajes;
	int distancia[10];
	int costo[10];
	cout << " Ingrese la cantidad de conductores ( maximmo 10): " << endl;
	cin >> conductores;
	if (conductores > 10) {
		cout << "Error: La cantidad maxima de conductores es 10." << endl;
		return 1;
	}
	for (i = 1; i <= conductores; i++) {
		cout << " --------CONDUCTOR #" << i << "---------" << endl;
		cout << " Nombre: " << endl;
		cin >> nombre[i];
		cout << "Numeros de viajes realizados: " << endl;
		cin >> viajes;

		if (viajes < 0) {
			cout << "Error: El numero de viajes no puede ser negativo." << endl;
			cout << "Intente de nuevo." << endl;
			return 1;
		}

		for (j = 1; j <= viajes; j++) {
			cout << "--------VIAJE #" << j << endl;
			cout << "Distancia(km): " << endl;
			cin >> distancia[j];

			if (distancia[j] < 0) {
				cout << "Error: La distancia no puede ser negativa." << endl;
				cout << "Intente de nuevo." << endl;
				return 1;
			}

			cout << "Costo por km ($): " << endl;
			cin >> costo[j];
		}


	}
	cout << "-------RESUMEN DE VIAJES-------" << endl;
	for (i = 1; i <= conductores; i++) {
		cout << "                               " << endl;
		cout << " Conductor: " << nombre[i] << endl;
		cout << " Ganancias totales: $" << calcular_ganancias(viajes, distancia, costo) << endl;
		cout << " Promedio de distancia por viaje: " << promedio_distancia(viajes, distancia) << " km" << endl;
	}
	return 0;
	cout << "El conductor con mayores ganancias es: " << nombre[i] << " con $" << calcular_ganancias(viajes, distancia, costo) << endl;


}

