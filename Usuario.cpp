#include "Usuario.h"
#include <iostream>

Usuario::Usuario() : Pessoa(), matricula(0) {}

Usuario::Usuario(const std::string& nome, const std::string& cpf, int matricula)
    : Pessoa(nome, cpf), matricula(matricula) {}

int Usuario::getMatricula() const { return matricula; }
void Usuario::setMatricula(int matricula) { this->matricula = matricula; }

void Usuario::consultarLivros(const std::vector<Livro>& livros) const {
    std::cout << "\n--- Livros Disponiveis ---\n";
    bool encontrou = false;
    for (const Livro& livro : livros) {
        if (livro.isDisponivel()) {
            livro.exibir();
            encontrou = true;
        }
    }
    if (!encontrou)
        std::cout << "Nenhum livro disponivel no momento.\n";
}

void Usuario::exibir() const {
    Pessoa::exibir();
    std::cout << " | Matricula: " << matricula << "\n";
}
