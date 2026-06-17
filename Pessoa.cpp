#include "Pessoa.h"
#include <iostream>

Pessoa::Pessoa() : nome(""), cpf("") {}

Pessoa::Pessoa(const std::string& nome, const std::string& cpf)
    : nome(nome), cpf(cpf) {}

Pessoa::~Pessoa() {}

std::string Pessoa::getNome() const { return nome; }
void Pessoa::setNome(const std::string& nome) { this->nome = nome; }

std::string Pessoa::getCpf() const { return cpf; }
void Pessoa::setCpf(const std::string& cpf) { this->cpf = cpf; }

void Pessoa::exibir() const {
    std::cout << "Nome: " << nome << " | CPF: " << cpf;
}
