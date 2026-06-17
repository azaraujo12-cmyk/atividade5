#include "Emprestimo.h"
#include <iostream>

Emprestimo::Emprestimo()
    : dataEmprestimo(""), dataPrevistaDevolucao(""),
      isbnLivro(""), matriculaUsuario(0), ativo(true) {}

Emprestimo::Emprestimo(const std::string& dataEmprestimo,
                       const std::string& dataPrevistaDevolucao,
                       const std::string& isbnLivro,
                       int matriculaUsuario)
    : dataEmprestimo(dataEmprestimo),
      dataPrevistaDevolucao(dataPrevistaDevolucao),
      isbnLivro(isbnLivro),
      matriculaUsuario(matriculaUsuario),
      ativo(true) {}

std::string Emprestimo::getDataEmprestimo() const { return dataEmprestimo; }
void Emprestimo::setDataEmprestimo(const std::string& data) { dataEmprestimo = data; }

std::string Emprestimo::getDataPrevistaDevolucao() const { return dataPrevistaDevolucao; }
void Emprestimo::setDataPrevistaDevolucao(const std::string& data) { dataPrevistaDevolucao = data; }

std::string Emprestimo::getIsbnLivro() const { return isbnLivro; }
int Emprestimo::getMatriculaUsuario() const { return matriculaUsuario; }

bool Emprestimo::isAtivo() const { return ativo; }
void Emprestimo::finalizar() { ativo = false; }

void Emprestimo::registrar() {
    std::cout << "[Emprestimo registrado com sucesso!]\n";
    exibir();
}

void Emprestimo::exibir() const {
    std::cout << "ISBN: " << isbnLivro
              << " | Matricula usuario: " << matriculaUsuario
              << " | Emprestimo: " << dataEmprestimo
              << " | Devolucao prevista: " << dataPrevistaDevolucao
              << " | Status: " << (ativo ? "Ativo" : "Devolvido")
              << "\n";
}
