#include "Bibliotecario.h"
#include <iostream>

Bibliotecario::Bibliotecario() : Pessoa(), codigoFuncionario(0) {}

Bibliotecario::Bibliotecario(const std::string& nome, const std::string& cpf,
                             int codigoFuncionario)
    : Pessoa(nome, cpf), codigoFuncionario(codigoFuncionario) {}

int Bibliotecario::getCodigoFuncionario() const { return codigoFuncionario; }
void Bibliotecario::setCodigoFuncionario(int codigo) { codigoFuncionario = codigo; }

void Bibliotecario::cadastrarLivro(std::vector<Livro>& acervo, const Livro& livro) {
    for (const Livro& l : acervo) {
        if (l.getIsbn() == livro.getIsbn()) {
            std::cout << "Erro: livro com ISBN " << livro.getIsbn() << " ja cadastrado.\n";
            return;
        }
    }
    acervo.push_back(livro);
    std::cout << "Livro \"" << livro.getTitulo() << "\" cadastrado com sucesso!\n";
}

void Bibliotecario::realizarEmprestimo(std::vector<Livro>& acervo,
                                       std::vector<Usuario>& usuarios,
                                       std::vector<Emprestimo>& emprestimos,
                                       const std::string& isbn,
                                       int matricula,
                                       const std::string& dataEmprestimo,
                                       const std::string& dataDevolucao) {

    Livro* livroPtr = nullptr;
    for (Livro& l : acervo) {
        if (l.getIsbn() == isbn) {
            livroPtr = &l;
            break;
        }
    }
    if (!livroPtr) {
        std::cout << "Erro: livro com ISBN " << isbn << " nao encontrado.\n";
        return;
    }
    if (!livroPtr->isDisponivel()) {
        std::cout << "Erro: livro \"" << livroPtr->getTitulo() << "\" nao esta disponivel.\n";
        return;
    }

    bool usuarioExiste = false;
    for (const Usuario& u : usuarios) {
        if (u.getMatricula() == matricula) {
            usuarioExiste = true;
            break;
        }
    }
    if (!usuarioExiste) {
        std::cout << "Erro: usuario com matricula " << matricula << " nao encontrado.\n";
        return;
    }

    livroPtr->emprestar();
    Emprestimo emp(dataEmprestimo, dataDevolucao, isbn, matricula);
    emp.registrar();
    emprestimos.push_back(emp);
}

void Bibliotecario::realizarDevolucao(std::vector<Livro>& acervo,
                                      std::vector<Emprestimo>& emprestimos,
                                      const std::string& isbn,
                                      int matricula) {

    Emprestimo* empPtr = nullptr;
    for (Emprestimo& e : emprestimos) {
        if (e.getIsbnLivro() == isbn &&
            e.getMatriculaUsuario() == matricula &&
            e.isAtivo()) {
            empPtr = &e;
            break;
        }
    }
    if (!empPtr) {
        std::cout << "Erro: emprestimo ativo nao encontrado para ISBN "
                  << isbn << " e matricula " << matricula << ".\n";
        return;
    }


    for (Livro& l : acervo) {
        if (l.getIsbn() == isbn) {
            l.devolver();
            break;
        }
    }
    empPtr->finalizar();
    std::cout << "Devolucao realizada com sucesso!\n";
}

void Bibliotecario::exibir() const {
    Pessoa::exibir();
    std::cout << " | Codigo: " << codigoFuncionario << "\n";
}
