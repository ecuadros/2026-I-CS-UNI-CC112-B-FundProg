#ifndef __SENSORVUELO_H__
#define __SENSORVUELO_H__

#include "RegistroBase.h"

class SensorVuelo : public RegistroBase {
private:
    alt_t m_altitud;
    double m_velocidad;
    double m_anguloInclinacion; 

public:
    SensorVuelo(tiempo_t tiempo, alt_t altitud, double velocidad, double angulo);
    ~SensorVuelo() override;

    string ObtDatos() const override;
};

#endif