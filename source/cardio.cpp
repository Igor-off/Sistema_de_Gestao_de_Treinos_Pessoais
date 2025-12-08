#include "cardio.h"

#include <iostream>

//=== Construtores
   //== Construtor padrão
   Cardio::Cardio() : Exercicio(), duracao(0), intensidade(0.) {/*STUB*/} 

   //== Construtor para cadastro de exercício
   Cardio::Cardio(const std::string& str_nome, int _d, double _i)
   :  Exercicio(nome), duracao(_d), intensidade(_i) {/*STUB*/}

//=== Métodos virtuais puros da classe base Exercicio
   void Cardio::exibirDetalhes() const {
      std::cout   << "Exercício Cardio: " << nome                       << std::endl
                  << "Duração: "          << duracao  << " min"         << std::endl
                  << "Intensidade: "      << intensidade << " cal/min"  << std::endl;
   }
   [[nodiscard]] double Cardio::calcularTempoEstimado() const { return duracao; }
   [[nodiscard]] double Cardio::calcularCaloriasGastas() const { return (duracao * intensidade); }
   [[nodiscard]] int Cardio::getTipo() const { return 1; } // 1 = Cardio 