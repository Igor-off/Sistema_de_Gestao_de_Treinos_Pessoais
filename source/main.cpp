#include "menu.h"
#include <iostream>

#define TESTE_EXIBIR_MENU 0                 //!< Testar e exibição do menu de opções no terminal
#define TESTE_MENU_CADASTRAR_EXERCICIO 0    //!< Testar a chamada da função cadastrar no menu
#define TESTE_
int main(int argc, char* argv[]) {
    
#if TESTE_EXIBIR_MENU   // Testar exibir o menu no terminal
    Menu menu;
    menu.exibirMenu();
#endif  

#if TESTE_MENU_CADASTRAR_EXERCICIO //   Teste de mudaça de estado, função cadastrar e função sair
    Menu menu;
    while(menu.getEstado() != Opcao::INDEFINIDO) {
        //  I  -    Realizar a operacão e atualizar o próximo estado de acordo com a operação feita
        menu.processarEstado();
        //  II  -   Mudar o estado do menu
        menu.mudarEstado();
    }
#endif

    return EXIT_SUCCESS;
}