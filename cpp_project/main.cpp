// Inclui a biblioteca iostream para entrada e saída
#include <iostream>
// Inclui a biblioteca string para manipulação de strings
#include <string>
// Inclui a biblioteca vector para arrays dinâmicos
#include <vector>
// Inclui a biblioteca map para dicionários
#include <map>
// Inclui a biblioteca memory para ponteiros inteligentes
#include <memory>

// Usa o namespace std para não precisar escrever std:: antes de cada função
using namespace std;

// Declaração de uma classe (estrutura) para demonstrar OOP
class Pessoa {
private:
    // Membros privados - só podem ser acessados dentro da classe
    string nome;
    int idade;

public:
    // Construtor - função chamada quando um objeto é criado
    Pessoa(string n, int i) : nome(n), idade(i) {
        cout << "Objeto Pessoa criado: " << nome << endl;
    }
    
    // Destrutor - função chamada quando um objeto é destruído
    ~Pessoa() {
        cout << "Objeto Pessoa destruído: " << nome << endl;
    }
    
    // Método público para obter o nome
    string getNome() const { return nome; }
    
    // Método público para obter a idade
    int getIdade() const { return idade; }
    
    // Método público para apresentar a pessoa
    void apresentar() const {
        cout << "Olá, eu sou " << nome << " e tenho " << idade << " anos" << endl;
    }
};

// Função que recebe dois parâmetros int e retorna int
int somar(int a, int b) {
    return a + b; // return explícito é obrigatório em C++
}

// Função principal - ponto de entrada obrigatório em C++
int main() {
    // cout é o objeto para saída padrão, endl adiciona quebra de linha
    cout << "Hello, world!" << endl;
    
    // Vamos adicionar mais exemplos para demonstrar conceitos básicos do C++
    
    // 1. Variáveis - C++ é estaticamente tipado
    string nome = "C++";        // string é um tipo da biblioteca padrão
    int idade = 40;             // int é um tipo primitivo
    int contador = 0;           // Variáveis podem ser declaradas e inicializadas separadamente
    
    // 2. Constantes
    const double pi = 3.14159;  // const declara uma constante
    
    // 3. Saída formatada
    cout << "Olá, " << nome << "! Você tem " << idade << " anos." << endl;
    cout << "Contador: " << contador << endl;
    cout << "Valor de PI: " << pi << endl;
    
    // 4. Funções personalizadas
    int resultado = somar(5, 3);
    cout << "5 + 3 = " << resultado << endl;
    
    // 5. Estruturas de controle
    if (idade >= 18) {
        cout << "Você é maior de idade!" << endl;
    } else {
        cout << "Você é menor de idade!" << endl;
    }
    
    // 6. Loops
    cout << "Contando de 1 a 5:" << endl;
    for (int i = 1; i <= 5; i++) { // Loop for tradicional
        cout << "  Número: " << i << endl;
    }
    
    // 7. Arrays e vetores
    int numeros[5] = {1, 2, 3, 4, 5};           // Array de tamanho fixo
    vector<int> vetor = {10, 20, 30};           // Vector (array dinâmico)
    vetor.push_back(40);                        // Adiciona elemento ao vector
    
    cout << "Array: ";
    for (int i = 0; i < 5; i++) {
        cout << numeros[i] << " ";
    }
    cout << endl;
    
    cout << "Vector: ";
    for (int valor : vetor) {                   // Range-based for loop (C++11)
        cout << valor << " ";
    }
    cout << endl;
    
    // 8. Maps (dicionários)
    map<string, string> pessoa;                 // Cria um map vazio
    pessoa["nome"] = "João";                    // Adiciona chave-valor
    pessoa["cidade"] = "São Paulo";
    
    cout << "Pessoa: ";
    for (const auto& par : pessoa) {            // auto infere o tipo automaticamente
        cout << par.first << ":" << par.second << " ";
    }
    cout << endl;
    
    // 9. Classes e objetos
    Pessoa p("Maria", 25);                      // Cria uma instância da classe
    p.apresentar();                             // Chama um método do objeto
    
    // 10. Ponteiros
    int numero = 42;
    int* ponteiro = &numero;                    // & obtém o endereço da variável
    cout << "Valor: " << numero << ", Endereço: " << ponteiro << endl;
    cout << "Valor via ponteiro: " << *ponteiro << endl; // * desreferencia o ponteiro
    
    // 11. Ponteiros inteligentes (C++11+)
    auto pessoa_ptr = make_unique<Pessoa>("Carlos", 30); // unique_ptr gerencia memória automaticamente
    pessoa_ptr->apresentar();                   // -> acessa membros via ponteiro
    
    // 12. Referências
    int& referencia = numero;                   // Referência é um alias para a variável
    referencia = 100;                           // Modifica a variável original
    cout << "Número após modificação via referência: " << numero << endl;
    
    // 13. Lambda functions (C++11+)
    auto quadrado = [](int x) { return x * x; }; // Lambda que calcula o quadrado
    cout << "Quadrado de 5: " << quadrado(5) << endl;
    
    // 14. Template simples
    cout << "Máximo entre 10 e 20: " << max(10, 20) << endl; // max é uma função template da STL
    
    // 15. Exceções
    try {
        int divisor = 0;
        if (divisor == 0) {
            throw runtime_error("Divisão por zero!"); // Lança uma exceção
        }
        int resultado_div = 10 / divisor;
    } catch (const exception& e) {
        cout << "Erro capturado: " << e.what() << endl;
    }
    
    // O objeto 'p' será destruído automaticamente quando sair do escopo
    // O unique_ptr também será destruído automaticamente
    
    return 0; // Retorna 0 indica sucesso
}
