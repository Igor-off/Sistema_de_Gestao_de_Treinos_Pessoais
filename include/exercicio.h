#ifndef EXERCICIO_H
#define EXERCICIO_H

#include <string>

class Exercicio {
protected:
    int id;                 //!< ID do exercício
    std::string nome;       //!< Nome do exercício
    bool ativo;             //!< Indicador da disponibilidade do exercício
    static int proximoId;   //!< Contador de objetos do tipo Exercicio
public:
 //=== Construtores e destrutor
    Exercicio();
    // Para novos cadastros
    Exercicio(const std::string& str_nome);
    // Para leitura de arquivo
    Exercicio(int idExistente,const std::string& str_nome, bool status);
    // Destrutor
    virtual ~Exercicio();  

 //=== Métodos getters
    [[nodiscard]] int getId() const;
    [[nodiscard]] std::string getNome() const;
    [[nodiscard]] bool isAtivo() const;

 //=== Métodos Setters
    void desativar();

 //=== Atualizar o contador estárico se o ID lido for maior
    static void atualizarProximoId(int maiorId);

 //=== Métodos virtuais puro que seráo implementados nas classes Forca e Cardio
    virtual void exibirDetalhes() const = 0;
    virtual double calcularTempoEstimado() const = 0;
    virtual double calcularCaloriasGastas() const = 0;
    virtual int getTipo() const = 0; // 1 = Cardio, 2 = Força      
};

#endif