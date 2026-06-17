#ifndef LIVRO_H
#define LIVRO_H

#include <string>

class Livro {
private:
    std::string isbn;
    std::string titulo;
    std::string autor;
    bool disponivel;

public:
    Livro();
    Livro(const std::string& isbn, const std::string& titulo,
          const std::string& autor);

    std::string getIsbn() const;
    void setIsbn(const std::string& isbn);

    std::string getTitulo() const;
    void setTitulo(const std::string& titulo);

    std::string getAutor() const;
    void setAutor(const std::string& autor);

    bool isDisponivel() const;

    void emprestar();   
    void devolver();   

    void exibir() const;
};

#endif
