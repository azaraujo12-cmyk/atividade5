CXX      = g++
CXXFLAGS = -std=c++17 -Wall
SRC      = Pessoa.cpp Livro.cpp Usuario.cpp Bibliotecario.cpp Emprestimo.cpp main.cpp
TARGET   = biblioteca.exe

all: $(TARGET)

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SRC)

clean:
	del $(TARGET)
