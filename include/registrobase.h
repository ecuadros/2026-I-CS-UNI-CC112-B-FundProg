#ifndef __REGISTROBASE_H__
#define __REGISTROBASE_H__

#include <iostream>
#include <string>
#include "types.h"

using namespace std;

class RegistroBase {
protected:
    tiempo_t m_tiempo;

public:
    RegistroBase(tiempo_t tiempo);
    virtual ~RegistroBase();

    virtual string ObtDatos() const = 0;

    tiempo_t GetTiempo() const;

    friend ostream& operator<<(ostream& os, const RegistroBase& reg);
};

#endif