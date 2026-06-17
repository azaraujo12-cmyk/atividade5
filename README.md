# Sistema de Biblioteca

---

## Descrição

Sistema de gerenciamento de biblioteca desenvolvido em C++ aplicando os conceitos de POO: encapsulamento, herança, polimorfismo, associação e composição.

---

## Estrutura dos arquivos

```
atividade5p/
├── Pessoa.h / Pessoa.cpp         # Classe base (nome, cpf)
├── Usuario.h / Usuario.cpp       # Herda de Pessoa (matricula)
├── Bibliotecario.h / Bib...cpp   # Herda de Pessoa (codigoFuncionario)
├── Livro.h / Livro.cpp           # Classe Livro (isbn, titulo, autor, disponivel)
├── Emprestimo.h / Emprestimo.cpp # Classe Emprestimo (datas, isbn, matricula)
├── main.cpp                      # Menu interativo
└── Makefile
```

---

---

## Como compilar

### Windows (PowerShell)

```powershell
g++ -std=c++17 -o biblioteca.exe Pessoa.cpp Livro.cpp Usuario.cpp Bibliotecario.cpp Emprestimo.cpp main.cpp
```

### Linux / macOS

```bash
make
```

---

## Como executar

### Windows
```powershell
.\biblioteca.exe
```

### Linux / macOS
```bash
./biblioteca
```

---

## Funcionalidades

| Opção | Descrição |
|-------|-----------|
| 1 | Cadastrar Livro |
| 2 | Cadastrar Usuário |
| 3 | Realizar Empréstimo |
| 4 | Realizar Devolução |
| 5 | Consultar Livros Disponíveis |
| 0 | Sair |

---

