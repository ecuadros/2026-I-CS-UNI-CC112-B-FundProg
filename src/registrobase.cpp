#include "../include/registrobase.h"

RegistroBase::RegistroBase(tiempo_t tiempo) {
    m_tiempo = tiempo;
}

RegistroBase::~RegistroBase(){}

tiempo_t RegistroBase::GetTiempo() const {
    return m_tiempo;
}

ostream& operator<<(ostream& os, const RegistroBase& reg) {
    os << reg.ObtDatos();
    return os;
}