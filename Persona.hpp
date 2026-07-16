#ifndef PERSONA_HPP
#define PERSONA_HPP

#include <iostream>
#include <string>

using namespace std;

class Persona 
{
private:
    string nombre;
    string ciudad;
    string cp;

public:
    Persona();
    Persona(string nom, string ciu, string c_p);
    void imprime();
};

#endif
