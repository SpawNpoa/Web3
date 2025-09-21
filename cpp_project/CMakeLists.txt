# CMakeLists.txt - Arquivo de configuração do CMake
# Define a versão mínima do CMake necessária
cmake_minimum_required(VERSION 3.10)

# Define o nome do projeto
project(cpp_hello_world)

# Define o padrão C++ (C++11 ou superior)
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Adiciona flags de compilação para debug (opcional)
set(CMAKE_CXX_FLAGS_DEBUG "-g -O0")
set(CMAKE_CXX_FLAGS_RELEASE "-O3")

# Cria o executável a partir do arquivo main.cpp
add_executable(cpp_hello_world main.cpp)

# Define propriedades do executável
set_target_properties(cpp_hello_world PROPERTIES
    OUTPUT_NAME "hello_world"  # Nome do executável gerado
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin"  # Diretório de saída
)
