#ifndef PESSOA_H
#define PESSOA_H

#include <string>

class Pessoa {
protected:
    std::string nome;
    std::string cpf;

public:
    Pessoa();
    Pessoa(const std::string& nome, const std::string& cpf);
    virtual ~Pessoa();

    std::string getNome() const;
    void setNome(const std::string& nome);

    std::string getCpf() const;
    void setCpf(const std::string& cpf);

    virtual void exibir() const;
};

#endif
