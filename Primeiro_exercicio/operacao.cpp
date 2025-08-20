#include <iostream>
#include "operacao.h"


void Soma() {
    int a, b;
    std::cout << "Soma:\n";
    std::cout << "digite um numero: " << std::endl;
    std::cin >>  a;
    std::cout << "digite outro numero: " << std::endl;
    std::cin >>  b;

    int soma = a + b;
    
    std::cout << soma;
}


void Subtracao() {
    int a, b;
    std::cout << "subtracacao:\n";
    std::cout << "digite um numero: " << std::endl;
    std::cin >>  a;
    std::cout << "digite outro numero: " << std::endl;
    std::cin >>  b;

    int sub = a - b;
    std::cout << sub;
    
}

void Multiplicacao() {
    int a, b;
    std::cout << "Multiplicacao:\n";
    std::cout << "digite um numero: " << std::endl;
    std::cin >>  a;
    std::cout << "digite outro numero: " << std::endl;
    std::cin >>  b;

    int Mult = a * b;            
    std::cout << Mult; 
    
}


void Divisao() {
    int a, b;
    std::cout << "Divisao:\n";
    std::cout << "digite um numero: " << std::endl;
    std::cin >>  a;
    std::cout << "digite outro numero: " << std::endl;
    std::cin >>  b;

    if(b == 0) {
        std::cout << "Erro: divisao por zero!" << std::endl;
        return; 
    }

    int Div = a / b;            
    std::cout << Div;   
    
            
}