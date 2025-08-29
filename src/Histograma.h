#ifndef HISTOGRAMA_H
#define HISTOGRAMA_H

#include <string>
#include <list>
#include "Secuencia.h"

class Histograma {
public:
    std::string frecuencias;
    Histograma();
    void sumarFrecuencia(char base, int& a, int& c, int& g, int& t, int& u, int& menos);
    void Frecuencia(Secuencia s);
};

#endif
