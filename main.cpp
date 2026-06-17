#include <iostream>
#include <vector>
#include <string>
#include <limits>
#include "Livro.h"
#include "Usuario.h"
#include "Bibliotecario.h"
#include "Emprestimo.h"


void limparBuffer() {
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}



void menuCadastrarLivro(Bibliotecario& bib, std::vector<Livro>& acervo) {
    std::string isbn, titulo, autor;
    std::cout << "\n--- Cadastrar Livro ---\n";
    std::cout << "ISBN: "; std::getline(std::cin, isbn);
    std::cout << "Titulo: "; std::getline(std::cin, titulo);
    std::cout << "Autor: "; std::getline(std::cin, autor);
    bib.cadastrarLivro(acervo, Livro(isbn, titulo, autor));
}

void menuCadastrarUsuario(std::vector<Usuario>& usuarios) {
    std::string nome, cpf;
    int matricula;
    std::cout << "\n--- Cadastrar Usuario ---\n";
    std::cout << "Nome: "; std::getline(std::cin, nome);
    std::cout << "CPF: "; std::getline(std::cin, cpf);
    std::cout << "Matricula: "; std::cin >> matricula; limparBuffer();
    usuarios.push_back(Usuario(nome, cpf, matricula));
    std::cout << "Usuario \"" << nome << "\" cadastrado com sucesso!\n";
}

void menuRealizarEmprestimo(Bibliotecario& bib,
                             std::vector<Livro>& acervo,
                             std::vector<Usuario>& usuarios,
                             std::vector<Emprestimo>& emprestimos) {
    std::string isbn, dataEmp, dataDev;
    int matricula;
    std::cout << "\n--- Realizar Emprestimo ---\n";
    std::cout << "ISBN do livro: "; std::getline(std::cin, isbn);
    std::cout << "Matricula do usuario: "; std::cin >> matricula; limparBuffer();
    std::cout << "Data do emprestimo (dd/mm/aaaa): "; std::getline(std::cin, dataEmp);
    std::cout << "Data prevista de devolucao (dd/mm/aaaa): "; std::getline(std::cin, dataDev);
    bib.realizarEmprestimo(acervo, usuarios, emprestimos, isbn, matricula, dataEmp, dataDev);
}

void menuRealizarDevolucao(Bibliotecario& bib,
                            std::vector<Livro>& acervo,
                            std::vector<Emprestimo>& emprestimos) {
    std::string isbn;
    int matricula;
    std::cout << "\n--- Realizar Devolucao ---\n";
    std::cout << "ISBN do livro: "; std::getline(std::cin, isbn);
    std::cout << "Matricula do usuario: "; std::cin >> matricula; limparBuffer();
    bib.realizarDevolucao(acervo, emprestimos, isbn, matricula);
}





int main() {
    std::vector<Livro>      acervo;
    std::vector<Usuario>    usuarios;
    std::vector<Emprestimo> emprestimos;

    Bibliotecario bib("Ana Paula", "111.222.333-44", 1001);

    int opcao;
    do {
        std::cout << "\n=============================\n";
        std::cout << "   SISTEMA DE BIBLIOTECA\n";
        std::cout << "=============================\n";
        std::cout << "1. Cadastrar Livro\n";
        std::cout << "2. Cadastrar Usuario\n";
        std::cout << "3. Realizar Emprestimo\n";
        std::cout << "4. Realizar Devolucao\n";
        std::cout << "5. Consultar Livros Disponiveis\n";
        std::cout << "0. Sair\n";
        std::cout << "Opcao: ";
        std::cin >> opcao;
        limparBuffer();

        switch (opcao) {
            case 1: menuCadastrarLivro(bib, acervo); break;
            case 2: menuCadastrarUsuario(usuarios); break;
            case 3: menuRealizarEmprestimo(bib, acervo, usuarios, emprestimos); break;
            case 4: menuRealizarDevolucao(bib, acervo, emprestimos); break;
            case 5: {
                Usuario temp;
                temp.consultarLivros(acervo);
                break;
            }
            case 0: std::cout << "Saindo...\n"; break;
            default: std::cout << "Opcao invalida!\n"; break;
        }
    } while (opcao != 0);

    return 0;
}
