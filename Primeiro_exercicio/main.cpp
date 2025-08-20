#include <iostream>
#include "operacao.h"

int a = 0;
int b = 0;
int opcao; 

int main() {
    std::cout << "1 - Soma" << std::endl;
    std::cout << "2 - Subtracao" << std::endl;
    std::cout << "3 - Divisao" << std::endl;
    std::cout << "4 - Multiplicacao" << std::endl;
    std::cout << "0 - Sair" << std::endl;


    std::cout << "escolha um opcao: " << std::endl;
    std::cin >>  opcao; 
    std::cout << opcao << std::endl;

    switch (opcao) {
        case 1: {
            Soma();

            break; 
        };

        case 2: {
            Subtracao();
            break; 
        };

        case 3: {
            Divisao();
            break; 
        };

        case 4: {
            Multiplicacao();
            break; 
        };

         case 0:{
            std::cout << "Fim\n";
            break;
        }

        default: {
            std::cout << "Opção invalida!" << std::endl;
        }

    }




    return 0;
}

