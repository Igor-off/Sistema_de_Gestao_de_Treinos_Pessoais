#include "FSM.h"
#include "forca.h"
#include "cardio.h"

#include <iostream>

//=== Construtor da classe Menu
    Menu::Menu() : atual(Estado::EXIBIR_MENU), proximo(Estado::INDEFINIDO) {
        handlers[Estado::EXIBIR_MENU]           = [this]() { processarOpcao(); };
        handlers[Estado::CADASTRAR_EXERCICIO]   = [this]() { cadastrarExercicio(); };
        /*handlers[Estado::LISTAR_EXERCICIOS]     = [this]() { listarExercicio(); };
        handlers[Estado::EXCLUIR_EXERCICIO]     = [this]() { excluirExercicio(); };
        handlers[Estado::CRIAR_FICHA]           = [this]() { criarFicha(); };
        handlers[Estado::ADICIONAR_EXERCICIO]   = [this]() { adicionarExercicio(); };
        handlers[Estado::VISUALIZAR_FICHA]      = [this]() { visualizarFicha(); };
        handlers[Estado::REGISTRAR_TREINO]      = [this]() { registrarTreinos(); };
        handlers[Estado::HISTORICO_TREINOS]     = [this]() { exibirHistoricoTreinos(); };*/
        handlers[Estado::SAIR]                  = [this]() { sair(); };
        handlers[Estado::INDEFINIDO]            = [this]() { sair(); };
    }

//=== Operações
    Exercicio* Menu::cadastrarCardio(const std::string& nome) {
        int duracao;        // Duração em minutos do exercício
        double intensidade; // Calorias gastas por minuto de exercício
        //  I   -   Definir a duração do exercício
        std::cout << "Informe a duração do treino em minutos: ";
        std::cin >> duracao;
        //  II  -   Definir a intensidade do treino
        std::cout << "Informe a intensidade do treino(calorias/minuto): "; 
        std::cin >> intensidade;

        return new Cardio(nome, duracao, intensidade);
    }
    Exercicio* Menu::cadastrarForca(const std::string& nome) {
        int carga;      // Carga do peso do exercício
        int series;     // Quantas vezes realiza o movimento do exercício
        int repeticoes; // Quantas vezes realiza uma série do exercício
        int descanso;   // Tempo em segundos de pausa entre séries do exercício
        //  I   -   Definir a carga dos pesos
        std::cout << "Informe a carga do peso: ";
        std::cin >> carga;
        //  II  -   Definir a séries do exercício
        std::cout << "Informe o número de séries do exercício: ";
        std::cin >> series;
        //  III -   Definri as repetições do exercício
        std::cout << "Informe o número de repetições por séries do exercício: ";
        std::cin >> repeticoes;
        //  IV  -   Definir o tempo de desncaso
        std::cout << "Informe o tempo de descanso em segundos entre uma série e outra: ";
        std::cin >> descanso;
    }
    void Menu::cadastrarExercicio() {
        int tipo;           // Tipo do exercício(cárdio ou força)
        std::string nome;   // Nome do exercício
        std::cout << std::string(45, '-') << std::endl;
        //  I   -   Definir se é exercício de cardio ou força
        std::cout << "Selecione [1] para cárdio ou [2] para força: ";
        std::cin >> tipo;
        //  II  -   Definir o nome do exercício
        std::cout << "Informe o nome do exercício que deseja cadastrar: ";
        std::getline(std::cin >> std::ws, nome);
        //  III -   Terminar o cadastro em relação ao tipo pois os dados coletados serão diferentes
        if(tipo == 1) {
            cadastrarCardio();
        } else if(tipo == 2) {
            cadastrarForca();
        }
        std::cout   << std::string(45, '-')                     << std::endl 
                    << "Cadastro realizado com sucesso!!!!!!!"  << std::endl;
    }
    void Menu::sair() {
        std::cout   << std::string(45, '-') << std::endl
                    << "Obrigado!"          << std::endl
                    << std::string(45, '-') << std::endl;
    }
//=== Mudança de estado do Menu
    void Menu::mudarEstado() {
        atual    =   proximo;
        if(atual != Estado::SAIR) {
            proximo = Estado::EXIBIR_MENU;
        } else {
            proximo = Estado::INDEFINIDO;
        }
    }
    void Menu::processarEstado() {
        //  I   -   Chamar a função que interage com o usuário de acordo com a opção informadda
        try {
            handlers.at(atual)();
        } catch(const std::out_of_range& e) {
            std::cerr << e.what() << std::endl;
        }   
    }
//=== Metodos getters
    [[nodiscard]] Estado Menu::getEstado() const { return atual; }

//=== Métodos de exibição
    int Menu::exibirMenu() const {
        int opcao;
        //  I   -   Exibir menu no terminal
        std::cout   <<  std::string(45, '-')                            <<  std::endl
                    <<  "Escolha uma das opção seguintes:"                          <<  std::endl
                    <<  std::string(45, '-')                            <<  std::endl
                    
                    <<  "[1] Cadastrar exercício"                       <<  std::endl
                    <<  "[2] Listar exercícios"                         <<  std::endl
                    <<  "[3] Excluir exercício"                         <<  std::endl
                    <<  "[4] Criar ficha de treino"                     <<  std::endl
                    <<  "[5] Adicionar exercício a uma ficha de treino" <<  std::endl
                    <<  "[6] Visualizar ficha de treino"                <<  std::endl
                    <<  "[7] Registrar treino"                          <<  std::endl
                    <<  "[8] Exibir histórico de treinos"               <<  std::endl
                    <<  "[9] Sair"                                      <<  std::endl
                    <<  std::string(45, '-')                            <<  std::endl
                    << "Opcão: ";  
        
        //  II  -   Ler a opção informada pelo usuário e retornar para ser processada
        std::cin >> opcao;   
        return opcao;             
    }
    void Menu::processarOpcao() {
        //  I   -   Processar a escolhar do usuário
        int opcao = exibirMenu();
        //  II  -   Mudar o próximo estado do programa de acordo com a escolha do usuário
        switch(opcao) {
            case 1: proximo = Estado::CADASTRAR_EXERCICIO; break;
            case 2: proximo = Estado::LISTAR_EXERCICIOS; break;
            case 3: proximo = Estado::EXCLUIR_EXERCICIO; break;
            case 4: proximo = Estado::CRIAR_FICHA; break;
            case 5: proximo = Estado::ADICIONAR_EXERCICIO; break;
            case 6: proximo = Estado::VISUALIZAR_FICHA; break;
            case 7: proximo = Estado::REGISTRAR_TREINO; break;
            case 8: proximo = Estado::HISTORICO_TREINOS; break;
            case 9: proximo = Estado::SAIR; break; 
        } 
    }