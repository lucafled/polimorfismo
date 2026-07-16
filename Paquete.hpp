#ifndef PAQUETE_HPP
#define PAQUETE_HPP

#include "Envio.hpp"

class Paquete : public Envio 
{
private:
    double peso;
    double ancho;
    double largo;
    double profundidad;
    static const double costoPorKilo;

public:
    Paquete();
    Paquete(Persona r, Persona d, double p, double a, double l, double prof);
    double calculaCosto() override;
    void imprime() override;
};

#endif
