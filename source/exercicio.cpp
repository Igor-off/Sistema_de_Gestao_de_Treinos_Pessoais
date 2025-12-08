#include <exercicio.h>
#include <string>

//=== Inicialização da variável contador estática
int Exercicio::proximoId = 1;

//=== Construtores e destrutor
    //== Construtor padrão
    Exercicio::Exercicio() : id(0), nome(""), ativo(false) {/*STUB*/}
    //== Construtor para novo cadastro
    Exercicio::Exercicio(const std::string& str_nome) {
        //  I   -   Atribuir dados ao exercício
        this->nome  =   str_nome;
        this->ativo =   true;
        this->id    =   proximoId++;   
    }       
    //== Construtor para ler exercícios de arquivo
    Exercicio::Exercicio(int idExistente, const std::string& str_nome, bool status) {
        //  I   -   Atribuir dados ao exercício
        this->id    =   idExistente;
        this->nome  =   str_nome;
        this->ativo =   status;
        //  II  -   Atualizar contador
        atualizarProximoId(idExistente);
    }
    // Destrutor
    Exercicio::~Exercicio() {/*STUB*/}

//=== Métodos getters
    [[nodiscard]] int Exercicio::getId() const { return id; }
    [[nodiscard]] std::string Exercicio::getNome() const { return nome; }
    [[nodiscard]] bool Exercicio::isAtivo() const { return ativo; }

//=== Métodos setters
    void Exercicio::desativar() { ativo = false; }

//=== Atualizar contador estático ao ler arquivo
    void Exercicio::atualizarProximoId(int maiorId) {
        if(maiorId >= proximoId) {
            proximoId = (maiorId + 1);
        }
    }