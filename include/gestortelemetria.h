#ifndef __GESTORTELEMETRIA_H__
#define __GESTORTELEMETRIA_H__

#include "RegistroBase.h"

class GestorTelemetria {
private:
    
    RegistroBase** m_registros; 
    
    int m_cap; 
    int m_cant;  

public:
    
    GestorTelemetria(int capacidadMaxima);

    ~GestorTelemetria();

    void agregarRegistro(RegistroBase* nuevoRegistro);

    void simularVuelo(int duracionMision);

    void exportarReporte(string nombreArchivo) const;
};

#endif