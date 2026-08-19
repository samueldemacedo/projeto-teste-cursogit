#include <iostream>
#include <string>
#include <cstdlib>

int main(){

    std::string nome;
    int idade;

    system("cls");

    std::cout << "Olá, esse é o teste de Branch do curso em vídeo!" << std::endl;
    std::cout << "Insira seu nome para podermos nos conhecermos melhor: "; std::getline(std::cin >> std::ws, nome);

    std::cout << "É um prazer te conhecer " << nome << "!" << std::endl << std::endl;

    std::cout << "Quantos anos você tem " << nome << "?: "; std::cin >> idade;

    std::cout << "Puxa! " << idade << " anos é uma idade maravilhosa!" << std::endl;

    return 0;
}