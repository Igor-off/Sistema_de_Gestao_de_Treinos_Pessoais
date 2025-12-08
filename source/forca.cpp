#include "forca.h"

//=== Construtores
    //== Construtor padrão
    Forca::Forca() 
    : Exercicio(), carga(0), series(0), repeticoes(0), descanso(0) {/*STUB*/}
    
    //== Construtor para cadastro
    Forca::Forca(const std::string& str_nome, int _c, int _s, int _r, int _d) 
    : Exercicio(str_nome), carga(_c), series(_s), repeticoes(_r), descanso(_d) {/*STUB*/}