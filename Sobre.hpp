#ifndef SOBRE_HPP
#define SOBRE_HPP

#include "Envio.hpp"

class Sobre : public Envio 
{
private:
    double ancho;
    double largo;
    static const double cargoAdicional;

public:
    Sobre();
    Sobre(Persona r, Persona d, double a, double l);
    double calculaCosto() override;
    void imprime() override;
};

#endif
