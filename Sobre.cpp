#include "Sobre.hpp"

const double Sobre::cargoAdicional = 25.0;

Sobre::Sobre() : Envio(), ancho(0), largo(0) 
{}

Sobre::Sobre(Persona r, Persona d, double a, double l) : Envio(r, d), ancho(a), largo(l) 
{}

double Sobre::calculaCosto() 
{

    if (largo > 25.0 || ancho > 25.0) 
    {
        return Envio::calculaCosto() + cargoAdicional;
    }
    return Envio::calculaCosto();
}

void Sobre::imprime() 
{
    cout << "--- Sobre ---" << endl;
    Envio::imprime();
    cout << "Tamaño: " << largo << "x" << ancho << " cm" << endl;
    cout << "Costo Total de sobre: $" << calculaCosto() << endl;
}
