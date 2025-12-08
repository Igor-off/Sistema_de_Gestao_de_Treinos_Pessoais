#ifndef FORCA_H
#define FORCA_H

#include "exercicio.h"
#include <string>

class Forca : public Exercicio {
private:
    int carga;      //!< Peso do equipamento
    int series;     //!< Número de vezes que executa um conjunto de repetições
    int repeticoes; //!< Número de vezes que realiza um movimento
    int descanso;   //!< Pausa entre séries em segundos
public:
 //=== Construtor 
    //== Construtor padrão
    Forca();
    //== Construtor para cadastrar exercício
    Forca(const std::string& str_nome, int _c, int _s, int _r, int _d);


};

#endif