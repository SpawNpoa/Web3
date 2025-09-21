// Declaração do pacote principal - todo programa Go deve ter um pacote main
package main

// Importa o pacote fmt para funções de entrada e saída
import "fmt"

// Função principal - ponto de entrada obrigatório em Go
func main() {
	// fmt.Println imprime texto na tela e adiciona uma quebra de linha
	fmt.Println("Hello, world!")

	// Vamos adicionar mais exemplos para demonstrar conceitos básicos do Go

	// 1. Variáveis - Go tem inferência de tipos
	nome := "Go"     // := declara e inicializa uma variável (tipo string)
	idade := 15      // := declara e inicializa uma variável (tipo int)
	var contador int // var declara uma variável sem inicializar (tipo int)
	contador = 0     // Atribui valor à variável

	// 2. Constantes
	const pi = 3.14159 // const declara uma constante

	// 3. Interpolação de strings com fmt.Printf
	fmt.Printf("Olá, %s! Você tem %d anos.\n", nome, idade)
	fmt.Printf("Contador: %d\n", contador)
	fmt.Printf("Valor de PI: %.2f\n", pi)

	// 4. Funções personalizadas
	resultado := somar(5, 3)
	fmt.Printf("5 + 3 = %d\n", resultado)

	// 5. Estruturas de controle
	if idade >= 18 {
		fmt.Println("Você é maior de idade!")
	} else {
		fmt.Println("Você é menor de idade!")
	}

	// 6. Loops
	fmt.Println("Contando de 1 a 5:")
	for i := 1; i <= 5; i++ { // Loop for tradicional
		fmt.Printf("  Número: %d\n", i)
	}

	// 7. Arrays e slices (slices são mais comuns em Go)
	numeros := [5]int{1, 2, 3, 4, 5} // Array de tamanho fixo
	slice := []int{10, 20, 30}       // Slice (array dinâmico)
	slice = append(slice, 40)        // Adiciona elemento ao slice

	fmt.Printf("Array: %v\n", numeros) // %v formata qualquer tipo
	fmt.Printf("Slice: %v\n", slice)

	// 8. Maps (dicionários)
	pessoa := make(map[string]string) // Cria um map vazio
	pessoa["nome"] = "João"           // Adiciona chave-valor
	pessoa["cidade"] = "São Paulo"

	fmt.Printf("Pessoa: %v\n", pessoa)

	// 9. Structs (estruturas)
	p := Pessoa{Nome: "Maria", Idade: 25} // Cria uma instância da struct
	fmt.Printf("Struct: %+v\n", p)        // %+v mostra os nomes dos campos

	// 10. Ponteiros
	numero := 42
	ponteiro := &numero // & obtém o endereço da variável
	fmt.Printf("Valor: %d, Endereço: %p\n", numero, ponteiro)
	fmt.Printf("Valor via ponteiro: %d\n", *ponteiro) // * desreferencia o ponteiro
}

// Função que recebe dois parâmetros int e retorna int
// Go é estaticamente tipado, então precisamos especificar os tipos
func somar(a int, b int) int {
	return a + b // return explícito é obrigatório em Go
}

// Struct (estrutura) - define um tipo personalizado
type Pessoa struct {
	Nome  string // Campo público (começa com maiúscula)
	Idade int    // Campo público (começa com maiúscula)
}

// Método da struct Pessoa
// (p Pessoa) é o receiver - define que este é um método da struct Pessoa
func (p Pessoa) Apresentar() string {
	return fmt.Sprintf("Olá, eu sou %s e tenho %d anos", p.Nome, p.Idade)
}
