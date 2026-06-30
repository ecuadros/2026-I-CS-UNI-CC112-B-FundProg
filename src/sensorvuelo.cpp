#include "../include/SensorVuelo.h"
#include <sstream>
#include <iomanip>

SensorVuelo::SensorVuelo(tiempo_t tiempo, alt_t altitud, double velocidad, double angulo)
    : RegistroBase(tiempo), m_altitud(altitud), m_velocidad(velocidad), m_anguloInclinacion(angulo) {
}

SensorVuelo::~SensorVuelo() {}

string SensorVuelo::ObtDatos() const {
    ostringstream oss;
    oss << "[T+" << fixed << setprecision(1) << m_tiempo << "s] "
        << "VUELO --> Altitud: " << fixed << setprecision(2) << setw(8) << m_altitud << " m | "
        << "Velocidad: " << setw(7) << m_velocidad << " m/s | "
        << "Inclinacion: " << setw(5) << m_anguloInclinacion << " deg";
    return oss.str();
}