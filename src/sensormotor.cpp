#include "../include/SensorMotor.h"
#include <sstream>
#include <iomanip>

SensorMotor::SensorMotor(tiempo_t tiempo, temp_t temperatura, press_t presion, thrust_t empuje, flow_t flujo)
    : RegistroBase(tiempo), m_temperatura(temperatura), m_presion(presion), m_empuje(empuje), m_flujoCombustible(flujo) {
}
SensorMotor::~SensorMotor() {}

string SensorMotor::ObtDatos() const {
    ostringstream oss;
    oss << "[T+" << fixed << setprecision(1) << m_tiempo << "s] "
        << "MOTOR -> Temp: " << fixed << setprecision(2) << m_temperatura << " C, "
        << "Presion: " << m_presion << " hPa, "
        << "Empuje: " << m_empuje << " kN, "
        << "Flujo: " << m_flujoCombustible << " kg/s";
    return oss.str();
}