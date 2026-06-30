#include "../include/GestorTelemetria.h"
#include "../include/SensorMotor.h" 
#include "../include/SensorVuelo.h"
#include <fstream>
#include <iostream>

using namespace std;

GestorTelemetria::GestorTelemetria(int capacidadMaxima) {

    m_cap= capacidadMaxima;
    m_cant = 0;
    m_registros = new RegistroBase*[m_cap];
}


GestorTelemetria::~GestorTelemetria() {

    for (int i = 0; i<m_cant; i++) {
        delete m_registros[i];
    }
    delete[] m_registros;
}

void GestorTelemetria::agregarRegistro(RegistroBase* nuevoRegistro) {
    if (m_cant< m_cap) {
        m_registros[m_cant] = nuevoRegistro;
        m_cant++;
    } else {
        cout << "Error: Memoria llena. No se pueden agregar mas registros." << endl;
    }
}

void GestorTelemetria::simularVuelo(int duracionMision) {
    for (int tiempo = 0; tiempo <= duracionMision; tiempo++) {
        
        double temp = (-0.01 * tiempo * tiempo) + (3.0 * tiempo) + 300.0;
        if (temp < -50.0) {
            temp = -50.0; 
        }
        double presion = 1013.25 - (tiempo * 3.5); 
        if (presion < 0) presion = 0.0; 
        
        double empuje = (tiempo < 50) ? (tiempo * 10.0) : 500.0; 
        double flujo = (empuje > 0) ? (empuje / 20.0) : 0.0; 

        RegistroBase* motor = new SensorMotor(tiempo, temp, presion, empuje, flujo);
        agregarRegistro(motor);

        double altitud = 0.5 * 8.5 * tiempo * tiempo; 
        if (tiempo > 45) {
            altitud = 0.5 * 8.5 * 45 * 45 + (tiempo - 45) * 380.0;
        }
        
        double velocidad = (tiempo < 45) ? (8.5 * tiempo) : 380.0;
        
        double angulo = 90.0 - (tiempo * 0.15);
        if (angulo < 50.0) angulo = 50.0;

        RegistroBase* vuelo = new SensorVuelo(tiempo, altitud, velocidad, angulo);
        agregarRegistro(vuelo); 
    }
}

void GestorTelemetria::exportarReporte(string nombreArchivo) const {
    ofstream archivo(nombreArchivo);
    
    if (archivo.is_open()) {

        archivo << "============================================================\n";
        archivo << "              REPORTE DE TELEMETRIA - MISION 1              \n";
        archivo << "============================================================\n";
        
        for (int i = 0; i < m_cant; i++) {
            archivo << m_registros[i]->ObtDatos() << "\n";
        }
        
        archivo << "============================================================\n";
        archivo << "FIN DE LA TRANSMISION. TOTAL REGISTROS: " << m_cant << "\n";
        
        archivo.close();
        cout << "Exito: Reporte guardado correctamente en '" << nombreArchivo << "'" << endl;
    } else {
        cout << "Error: No se pudo crear el archivo de reporte." << endl;
    }
}