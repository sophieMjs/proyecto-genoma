#ifndef GENOMA_H
#define GENOMA_H

#include <string>
#include <list>
#include "Secuencia.h"

class Genoma {
public:
    std::list <Secuencia> secuencias; 

    Genoma();
    Genoma(std::list<Secuencia> secuencias); 

    void AgregarSecuencia(const Secuencia& s);
    void SecuenciasCargadas();
    void BuscarSecuencia(std::string n);
    void ExisteSub(std::string sb);
    void Enmascarar(std::string sbs);
};

#endif
