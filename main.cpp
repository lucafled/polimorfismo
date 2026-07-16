#include <iostream>
#include <vector>
#include <string>

#include "Persona.hpp"
#include "Envio.hpp"
#include "Sobre.hpp"
#include "Paquete.hpp"

using namespace std;

int main() 
{

    Persona persona1("Gorge-Washington", "CDMX", "19385");
    Persona persona2("Magali_Chavez", "Guadalajara", "18940");
    Persona persona3("Helio_Sanchez", "San Luis Potosi", "27459");
    Persona persona4("Luca_Flores", "Baja California", "00126");

    
    
    vector<Envio*> listaEnvios;

   
    listaEnvios.push_back(new Paquete(persona1, persona2, 4.5, 30.0, 20.0, 15.0));


    listaEnvios.push_back(new Sobre(persona3, persona4, 20.0, 30.0));


    cout << "--- Envios Procesados ---" << endl << endl;
    double costoTotalTodo = 0.0;

    for (int i = 0; i < listaEnvios.size(); i++) {
        
        
        listaEnvios[i]->imprime(); 
        
        
        
        costoTotalTodo += listaEnvios[i]->calculaCosto(); 
        
        cout << "---------------------------------------" << endl;
    }

    
    
    cout << endl << "Monto total acumulado: $" << costoTotalTodo << endl;

   
    
    for (int i = 0; i < listaEnvios.size(); i++) {
        delete listaEnvios[i];
    }

    return 0;
}
