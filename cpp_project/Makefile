# Makefile simples para compilar o projeto C++
# Define o compilador
CXX = g++

# Define flags de compilação
CXXFLAGS = -std=c++11 -Wall -Wextra -O2

# Define o nome do executável
TARGET = hello_world

# Define o arquivo fonte
SOURCE = main.cpp

# Regra padrão - compila o executável
$(TARGET): $(SOURCE)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SOURCE)

# Regra para limpar arquivos gerados
clean:
	rm -f $(TARGET) $(TARGET).exe

# Regra para executar o programa
run: $(TARGET)
	./$(TARGET)

# Declara targets que não são arquivos
.PHONY: clean run
