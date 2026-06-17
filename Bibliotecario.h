#ifndef BIBLIOTECARIO_H
#define BIBLIOTECARIO_H

#include "Pessoa.h"
#include "Livro.h"
#include "Usuario.h"
#include "Emprestimo.h"
#include <vector>

class Bibliotecario : public Pessoa {
private:
    int codigoFuncionario;

public:
    Bibliotecario();
    Bibliotecario(const std::string& nome, const std::string& cpf,
                  int codigoFuncionario);

    int getCodigoFuncionario() const;
    void setCodigoFuncionario(int codigo);

    void cadastrarLivro(std::vector<Livro>& acervo, const Livro& livro);

    
    void realizarEmprestimo(std::vector<Livro>& acervo,
                            std::vector<Usuario>& usuarios,
                            std::vector<Emprestimo>& emprestimos,
                            const std::string& isbn,
                            int matricula,
                            const std::string& dataEmprestimo,
                            const std::string& dataDevolucao);

    
    void realizarDevolucao(std::vector<Livro>& acervo,
                           std::vector<Emprestimo>& emprestimos,
                           const std::string& isbn,
                           int matricula);

    void exibir() const override;
};

#endif
