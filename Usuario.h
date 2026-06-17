#ifndef USUARIO_H
#define USUARIO_H

#include "Pessoa.h"
#include "Livro.h"
#include <vector>

class Usuario : public Pessoa {
private:
    int matricula;

public:
    Usuario();
    Usuario(const std::string& nome, const std::string& cpf, int matricula);

    int getMatricula() const;
    void setMatricula(int matricula);

    
    void consultarLivros(const std::vector<Livro>& livros) const;

    void exibir() const override;
};

#endif
