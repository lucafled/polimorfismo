#include "Envio.hpp"

const double Envio::costoEstandar = 100.0;

Envio::Envio() : rem(), des()
{}

Envio::Envio(Persona r, Persona d) : rem(r), des(d) 
{}

double Envio::calculaCosto() 
{
    return costoEstandar;
}

void Envio::imprime() 
{
    cout << "Remitente: "; rem.imprime(); cout << endl;
    cout << "Destinatario: "; des.imprime(); cout << endl;
    cout << "Costo Base: $" << calculaCosto() << endl;
}

Envio::~Envio() 
{}
