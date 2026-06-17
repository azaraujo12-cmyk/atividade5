#include "Livro.h"
#include <iostream>

Livro::Livro() : isbn(""), titulo(""), autor(""), disponivel(true) {}

Livro::Livro(const std::string& isbn, const std::string& titulo,
             const std::string& autor)
    : isbn(isbn), titulo(titulo), autor(autor), disponivel(true) {}

std::string Livro::getIsbn() const { return isbn; }
void Livro::setIsbn(const std::string& isbn) { this->isbn = isbn; }

std::string Livro::getTitulo() const { return titulo; }
void Livro::setTitulo(const std::string& titulo) { this->titulo = titulo; }

std::string Livro::getAutor() const { return autor; }
void Livro::setAutor(const std::string& autor) { this->autor = autor; }

bool Livro::isDisponivel() const { return disponivel; }

void Livro::emprestar() {
    disponivel = false;
}

void Livro::devolver() {
    disponivel = true;
}

void Livro::exibir() const {
    std::cout << "ISBN: " << isbn
              << " | Titulo: " << titulo
              << " | Autor: " << autor
              << " | Situacao: " << (disponivel ? "Disponivel" : "Emprestado")
              << "\n";
}
