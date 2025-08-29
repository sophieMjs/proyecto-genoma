#include "Secuencia.h"
#include "Histograma.h"
#include <iostream>

Histograma::Histograma(){}
void Histograma::sumarFrecuencia(char base, int& a, int& c, int& g, int& t, int& u, int& menos) {
    
    if (base == 'A') {
        a++;
    } else if (base == 'C') {
        c++;
    } else if (base == 'G') {
        g++;
    } else if (base == 'T') {
        t++;
    } else if (base == 'U') {
        u++;
    } else if (base == '-') {
        menos++;
    } else if (base == 'R') {       
        a++; g++;
    } else if (base == 'Y') {        
        c++; t++; u++;
    } else if (base == 'M') {       
        a++; c++;
    } else if (base == 'K') {      
        g++; t++; u++;
    } else if (base == 'S') {       
        c++; g++;
    } else if (base == 'W') {       
        a++; t++; u++;
    } else if (base == 'B') {      
        c++; g++; t++; u++;
    } else if (base == 'D') {    
        a++; g++; t++; u++;
    } else if (base == 'H') {        
        a++; c++; t++; u++;
    } else if (base == 'V') {        
        a++; c++; g++;
    } else if (base == 'N') {        
        a++; c++; g++; t++; u++;
    }

}

void Histograma::Frecuencia(Secuencia s) {
    int a=0, c=0, g=0, t=0, u=0, menos=0;
    frecuencias="a c g t u";

    for(char p : s.bases) {
        sumarFrecuencia(p, a, c, g, t, u, menos);
    }

    std::cout << "Frecuencias:" << std::endl;
    std::cout << "A: " << a << "  "
              << "C: " << c << "  "
              << "G: " << g << "  "
              << "T: " << t << "  "
              << "U: " << u << "  " 
              << "-: "<< menos<<std::endl;
}

