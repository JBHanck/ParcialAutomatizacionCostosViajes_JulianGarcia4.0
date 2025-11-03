#include <iostream>
#include <iomanip>  // para la tablita al final
#include <string>
using namespace std;

// Función que valida que el número no sea negativo (porque no se puede viajar en negativo)
double validarDato(string mensaje) {
    double valor;
    do {
        cout << mensaje;
        cin >> valor;
        if (valor < 0) {
            cout << "Error: el valor no puede ser negativo, intenta otra vez.\n";
        }
    } while (valor < 0);
    return valor;
}

// Calcula cuánto ganó un conductor (lo que todos queremos saber)
double calcularTotal(double dist[], double costo[], int n) {
    double total = 0;
    for (int i = 0; i < n; i++) {
        total += dist[i] * costo[i];
    }
    return total;
}

// Calcula el promedio de distancia recorrida
double promedioDistancia(double dist[], int n) {
    double suma = 0;
    for (int i = 0; i < n; i++) {
        suma += dist[i];
    }
    if (n == 0) return 0; // por si acaso, uno nunca sabe
    return suma / n;
}

int main() {
    int cantConductores;

    cout << "=========================================\n";
    cout << "     Empresa TransColombia T.C.\n"; // viva petro y colombia
    cout << "   Calculo de costos de viajes\n";
    cout << "=========================================\n\n";

    // Pedimos la cantidad de conductores (max 10, tampoco exagere)
    do {
        cout << "Ingrese la cantidad de conductores (maximo 10): ";
        cin >> cantConductores;
        if (cantConductores <= 0 || cantConductores > 10) {
            cout << "Dato no valido, claramente dice de 10 XD.\n";
        }
    } while (cantConductores <= 0 || cantConductores > 10);

    string nombres[10];
    double total[10];
    double promedio[10];

    // Pedimos los datos por cada conductor
    for (int i = 0; i < cantConductores; i++) {
        cout << "\nConductor #" << i + 1 << endl;
        cout << "Nombre: ";
        cin.ignore();
        getline(cin, nombres[i]);

        int viajes;
        do {
            cout << "Numero de viajes (maximo 10): ";
            cin >> viajes;
            if (viajes <= 0 || viajes > 10) {
                cout << "Dato mallll dentro de parentesis dice MAXIMO 10 .\n";
            }
        } while (viajes <= 0 || viajes > 10);

        double distancia[10];
        double costoKm[10];

        // Datos de los viajes
        for (int j = 0; j < viajes; j++) {
            cout << "\nViaje " << j + 1 << ":\n";
            distancia[j] = validarDato("  Distancia (km): ");
            costoKm[j] = validarDato("  Costo por km: $");
        }

        // Calculamos los resultados del conductor
        total[i] = calcularTotal(distancia, costoKm, viajes);
        promedio[i] = promedioDistancia(distancia, viajes);
    }

    // Buscamos el conductor con mayor ingreso (el que más facturó)
    double mayor = total[0];
    string mejor = nombres[0];

    for (int i = 1; i < cantConductores; i++) {
        if (total[i] > mayor) {
            mayor = total[i];
            mejor = nombres[i];
        }
    }

    // Mostramos resultados en una tabla simple ( profe yo no me acuerdo de ver tablas)
    cout << "\n\n================== RESULTADOS ==================\n";
    cout << left << setw(20) << "Nombre"
        << setw(20) << "Total Ganado ($)"
        << setw(25) << "Promedio Distancia (km)" << endl;
    cout << "--------------------------------------------------------------\n";

    for (int i = 0; i < cantConductores; i++) {
        cout << left << setw(20) << nombres[i]
            << setw(20) << fixed << setprecision(2) << total[i]
            << setw(25) << fixed << setprecision(2) << promedio[i] << endl;
    }

    cout << "\nEl conductor con mayor ingreso fue: " << mejor
        << " con un total de $" << fixed << setprecision(2) << mayor << endl;






    cout << "\nFin del programa (por fin funciona madruge para hacer esto XD).\n";
    return 0;
}
// Nota : Estubo entretenido hacerlo, espero que le guste profe :), perooooo no me acuerdo de aver vissto tablas en clase XD
// ..