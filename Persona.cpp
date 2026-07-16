#include "Persona.hpp"

Persona::Persona() : nombre(""), ciudad(""), cp("") 
{}

Persona::Persona(string nom, string ciu, string c_p) 
{
    nombre = nom;
    ciudad = ciu;
    cp = c_p;
}

void Persona::imprime() 
{
    cout << nombre << " (" << ciudad << ", CP: " << cp << ")";
}
