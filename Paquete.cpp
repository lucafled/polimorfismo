#include "Paquete.hpp"

const double Paquete::costoPorKilo = 15.5;

Paquete::Paquete() : Envio(), peso(0), ancho(0), largo(0), profundidad(0) 
{}

Paquete::Paquete(Persona r, Persona d, double p, double a, double l, double prof)
    : Envio(r, d), peso(p), ancho(a), largo(l), profundidad(prof) 
    {}

double Paquete::calculaCosto() 
{
    return Envio::calculaCosto() + (peso * costoPorKilo);
}

void Paquete::imprime() 
{
    cout << "--- paquete ---" << endl;
    Envio::imprime();
    cout << "Peso: " << peso << " kg | Tamaño: " << largo << "x" << ancho << "x" << profundidad << " cm" << endl;
    cout << "Costo Total de paquet: $" << calculaCosto() << endl;
}
