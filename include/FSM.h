#ifndef FSM_H
#define FSM_H

#include "exercicio.h"

#include <cstdint>
#include <unordered_map>    //  std::unordered_map
#include <functional>       //  std::function  

enum class Estado : std::uint8_t {
    //-----------------------------------------------------------------
    // Gerenciar o menu
    INDEFINIDO = 0,
    EXIBIR_MENU,
    SAIR,
    //-----------------------------------------------------------------
    // Gerenciar banco de exercícios
    CADASTRAR_EXERCICIO,    //!< Cadastrar exercício
    LISTAR_EXERCICIOS,      //!< Listar todos os exercícios ativos
    EXCLUIR_EXERCICIO,      //!< Inativar exercício pelo seu ID
    //-----------------------------------------------------------------
    // Gerenciar ficha de treinos
    CRIAR_FICHA,            //!< Criar um nova ficha de treinos vazia
    ADICIONAR_EXERCICIO,    //!< Adicionar exercício a ficha de treinos
    VISUALIZAR_FICHA,       //!< Visualizar a ficha de treinos
    //-----------------------------------------------------------------
    // Gerenciar execução de treinos
    REGISTRAR_TREINO,       //!< Registrar treino
    HISTORICO_TREINOS       //!< Consultar histórico de treinos
};

class Menu {
private:
   Estado atual;                                               //!< Guarda o estado atual do menu
   Estado proximo;                                             //!< Guarda o próximo estado do menu
   std::unordered_map<Estado, std::function<void()>> handlers; //!< Mapear cada operacão com a função de interação com o usuário   
public:
 //=== Construtor 
   Menu();
 //=== Cadastrar Exercicio
   Exercicio* cadastrarCardio(const std::string& nome);
   Exercicio* cadastrarForca(const std::string& nome);
   void cadastrarExercicio();
 //== Sair do programa
    void sair();

 //=== Mudança de estado
    void processarEstado();
    void mudarEstado();
    
 //=== Metodos getters
    [[nodiscard]] Estado getEstado() const;   
 
 //=== Métodos de exibição
    int exibirMenu() const;
    void processarOpcao();
};

#endif  // FSM_H