#ifndef ENVIO_HPP
#define ENVIO_HPP

#include "Persona.hpp"

class Envio 
{
protected:
    Persona rem;
    Persona des;
    static const double costoEstandar;

public:
    Envio();
    Envio(Persona r, Persona d);
    virtual double calculaCosto();  // virtual para Polimorfismo
    virtual void imprime();         // virtual para Polimorfismo
    virtual ~Envio();
};

#endif
