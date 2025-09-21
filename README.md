# Projetos de Exemplo - Rust, Go e C++

Este repositório contém três projetos de exemplo demonstrando conceitos básicos de cada linguagem, todos com comentários detalhados em português.

## 📁 Estrutura dos Projetos

```
Web3/
├── rust_project/          # Projeto Rust
│   ├── src/
│   │   └── main.rs        # Código principal com comentários
│   ├── Cargo.toml         # Arquivo de configuração do Cargo
│   └── Cargo.lock         # Arquivo de dependências travadas
├── go_project/            # Projeto Go
│   ├── main.go            # Código principal com comentários
│   └── go.mod             # Arquivo de módulo Go
└── cpp_project/           # Projeto C++
    ├── main.cpp           # Código principal com comentários
    ├── CMakeLists.txt     # Arquivo de configuração do CMake
    ├── Makefile           # Makefile alternativo
    └── compile.ps1        # Script PowerShell para compilação
```

## 🦀 Projeto Rust

**Status**: ✅ Funcionando (com algumas limitações de compilação no Windows)

### Como executar:
```bash
cd rust_project
cargo run
```

### Conceitos demonstrados:
- Função principal (`main`)
- Variáveis imutáveis e mutáveis
- Macros (`println!`)
- Funções personalizadas
- Estruturas de controle (`if`, `for`)
- Arrays e vetores
- Interpolação de strings
- Ownership e borrowing (conceitos únicos do Rust)

## 🐹 Projeto Go

**Status**: ✅ Funcionando perfeitamente

### Como executar:
```bash
cd go_project
go run main.go
```

### Conceitos demonstrados:
- Função principal (`main`)
- Declaração de variáveis (`var`, `:=`)
- Constantes
- Funções personalizadas
- Estruturas de controle
- Loops (`for`)
- Arrays e slices
- Maps (dicionários)
- Structs e métodos
- Ponteiros
- Inferência de tipos

## ⚡ Projeto C++

**Status**: ⚠️ Código pronto, compilação requer configuração adicional

### Como executar:
```bash
cd cpp_project
# Opção 1: Usar o script PowerShell
.\compile.ps1

# Opção 2: Usar CMake (requer Visual Studio Build Tools)
mkdir build && cd build
cmake -G "Visual Studio 17 2022" ..
cmake --build .

# Opção 3: Usar Makefile (requer MinGW)
make
```

### Conceitos demonstrados:
- Função principal (`main`)
- Headers e includes
- Namespaces (`using namespace std`)
- Classes e objetos
- Construtores e destrutores
- Membros privados e públicos
- Ponteiros e referências
- Ponteiros inteligentes (`unique_ptr`)
- Lambda functions
- Templates
- Tratamento de exceções
- STL (Standard Template Library)

## 🛠️ Ferramentas Instaladas

### Rust
- **Rust Toolchain**: Compilador e gerenciador de pacotes
- **Cargo**: Sistema de build e gerenciamento de dependências

### Go
- **Go Compiler**: Compilador e runtime
- **Go Modules**: Sistema de gerenciamento de dependências

### C++
- **CMake**: Sistema de build multiplataforma
- **Visual Studio Build Tools**: Compilador MSVC (instalado)
- **MSYS2**: Ambiente de desenvolvimento Unix-like (instalado)

## 📝 Comentários nos Códigos

Cada arquivo de código contém comentários detalhados explicando:
- O que cada linha faz
- Conceitos específicos da linguagem
- Diferenças entre as linguagens
- Boas práticas de programação
- Exemplos práticos de uso

## 🚀 Próximos Passos

1. **Rust**: Resolver problemas de compilação no Windows (instalar Visual Studio Build Tools completo)
2. **Go**: Adicionar mais exemplos de concorrência (goroutines, channels)
3. **C++**: Configurar ambiente de compilação completo

## 📚 Recursos de Aprendizado

- **Rust**: [The Rust Programming Language](https://doc.rust-lang.org/book/)
- **Go**: [A Tour of Go](https://tour.golang.org/)
- **C++**: [C++ Reference](https://en.cppreference.com/)

---

**Nota**: Estes projetos foram criados para fins educacionais e demonstram conceitos básicos de cada linguagem com comentários em português para facilitar o aprendizado.
