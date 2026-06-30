#ifndef __SENSORMOTOR_H__
#define __SENSORMOTOR_H__

#include "registrobase.h"

class SensorMotor : public RegistroBase {
private:
    temp_t m_temperatura;
    press_t m_presion;
    thrust_t m_empuje;
    flow_t m_flujoCombustible;

public:
    SensorMotor(tiempo_t tiempo, temp_t temperatura, press_t presion, thrust_t empuje, flow_t flujo);
    ~SensorMotor() override;

    string ObtDatos() const override;
};

#endif