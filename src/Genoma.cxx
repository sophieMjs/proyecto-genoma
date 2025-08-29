#include "Genoma.h"
#include "Secuencia.h"
#include "Histograma.h"
#include <fstream>
#include <sstream>
#include <iostream>


Genoma::Genoma(){}
Genoma::Genoma(std::list<Secuencia> secuencias) : secuencias(secuencias) {}
void Genoma::AgregarSecuencia(const Secuencia& s){
    secuencias.push_back(s);
}

void Genoma::SecuenciasCargadas(){
    Secuencia c;
    if(secuencias.empty()){
        std::cout<<"No hay secuencias cargadas en memoria"<<std::endl;
    }else{
        int cantSecuencias= secuencias.size();
        std::cout<<"Hay "<<cantSecuencias<<" secuencias cargadas en memoria."<<std::endl;
        for(Secuencia s : secuencias){
            c.CantidadBases(s);
        }
    }
}

void Genoma::BuscarSecuencia(std::string n){
    Histograma h;
    bool encontrado=false;
    for(Secuencia s : secuencias){
        if(s.nombreS==n){ h.Frecuencia(s); encontrado=true;}
    }if(!encontrado) std::cout<<"Secuencia inválida"<<std::endl;
}

void Genoma::ExisteSub(std::string sb){

    if(secuencias.empty()){
        std::cout<<"No hay secuencias cargadas en memoria."<<std::endl;
    }
    else{
        int x = sb.size();
        bool existe = true;
        int total=0;
        int cantVeces=0;
        for(Secuencia s : secuencias){
            int i =0;
            for(char c : s.bases){
                if(total==x){cantVeces++; total=0;}
                if(c==sb[i]){
                    existe=true;
                    total++;
                }else{
                    existe=false;
                    total=0;
                }
            }
        }
        if(cantVeces==0){
            std::cout<<"La subsecuencia dada no existe dentro de las secuencias cargadas"<<std::endl;
        }else{
            std::cout<<"La subsecuencia dada se repite "<< cantVeces << " veces dentro de las secuencias cargadas en memoria."<<std::endl;
        }
    }
}

void Genoma::Enmascarar(std::string sb) {
    if (secuencias.empty()) {
        std::cout << "No hay secuencias cargadas en memoria." << std::endl;
        return;
    }

    int x = sb.size();
    bool encontrado = false;
    int cambiadas=0;
    for (Secuencia &s : secuencias) {  
        int i = 0;      
        int total = 0; 
        std::list<char>::iterator it;
        for (it = s.bases.begin(); it != s.bases.end(); ++it) {
            if (*it == sb[i]) {
                total++;
                i++;
                if (total == x) {
                    encontrado = true;
                    std::list<char>::iterator jt = it;
                    for (int j = 0; j < x; j++) {
                        *jt = 'X'; 
                        --jt;     
                    }
                    cambiadas++;
                    i = 0;
                    total = 0;
                }
            } else {
                i = 0;
                total = 0;
            }
        }
    }

    if (!encontrado) {
        std::cout << "La subsecuencia dada no existe dentro de las secuencias cargadas en memoria, por tanto no se enmascara nada." << std::endl;
    } else {
        std::cout <<cambiadas<< " subsecuencias han sido enmascaradas dentro de las secuencias cargadas en memoria." << std::endl;
    }
}
