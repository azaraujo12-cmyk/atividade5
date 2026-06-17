#ifndef EMPRESTIMO_H
#define EMPRESTIMO_H

#include <string>

class Emprestimo {
private:
    std::string dataEmprestimo;
    std::string dataPrevistaDevolucao;

    std::string isbnLivro;
    int matriculaUsuario;
    bool ativo; 

public:
    Emprestimo();
    Emprestimo(const std::string& dataEmprestimo,
               const std::string& dataPrevistaDevolucao,
               const std::string& isbnLivro,
               int matriculaUsuario);

    std::string getDataEmprestimo() const;
    void setDataEmprestimo(const std::string& data);

    std::string getDataPrevistaDevolucao() const;
    void setDataPrevistaDevolucao(const std::string& data);

    std::string getIsbnLivro() const;
    int getMatriculaUsuario() const;

    bool isAtivo() const;
    void finalizar(); 

    void registrar(); 
    void exibir() const;
};

#endif
