/*============================================================================
PROYECTO: Simulador de Telemetria aeroespacial
PARA COMPILAR:
g++ -o telemetria main.cpp src/RegistroBase.cpp src/SensorMotor.cpp src/SensorVuelo.cpp src/GestorTelemetria.cpp -Iinclude
INSTRUCCIONES DE EJECUCION:
Windows:   .\telemetria.exe
Linux/Mac: ./telemetria
============================================================================ */

#include <iostream>
#include "include/GestorTelemetria.h"

using namespace std;

int main() {
    int opcion = 0;
    int tiempoVuelo = 0;
    int limiteMemoria = 5002;

    cout << "=======================================\n";
    cout << "     PANEL DE CONTROL AEROESPACIAL     \n";
    cout << "=======================================\n";
    cout << "1. Configurar y simular nueva mision\n";
    cout << "2. Salir del sistema\n";
    cout << "=======================================\n";
    cout << "Ingrese una opcion: ";
    cin >> opcion;

    if (opcion == 1) {
        
        int maxSegundos = (limiteMemoria / 2) - 1;

        cout << "\nIngrese la duracion del vuelo en segundos (maximo " << maxSegundos << "): ";
        cin >> tiempoVuelo;
        
        if (tiempoVuelo < 0) {
            tiempoVuelo = 0;
        } else if (tiempoVuelo > maxSegundos) {
            cout << "Valor excede la memoria. Ajustando al limite maximo de " << maxSegundos << " segundos...\n";
            tiempoVuelo = maxSegundos;
        }

        cout << "\nIniciando simulacion de " << tiempoVuelo << " segundos...\n";
        
        GestorTelemetria gestor(limiteMemoria); 

        gestor.simularVuelo(tiempoVuelo);
        gestor.exportarReporte("vuelo_mision_1.txt");

    } else if (opcion == 2) {
        cout << "\nCerrando sistema de telemetria...\n  ";
    } else {
        cout << "\nOpcion no valida.\n ";
    }

    return 0;
}