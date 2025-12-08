#ifndef CARDIO_H
#define CARDIO_H

#include "exercicio.h"

class Cardio : public Exercicio {
private:
    int duracao;        //!<    Tempo gasto por exercício 
    double intensidade; //!<    Calorias gasta por minuto do treino
public:
 //=== Construtores
    //== Construtor padrão
    Cardio();

    //== Construtor para cadastro de exercício
    Cardio(const std::string& str_nome, int _d, double _i);

 //=== Métodos virtuais puros da classe base Exercicio
    void exibirDetalhes() const override;
    double calcularTempoEstimado() const override;
    double calcularCaloriasGastas() const override;
    int getTipo() const override;
};

#endif // CARDIO_H