// Função principal do programa - ponto de entrada obrigatório em Rust
fn main() {
    // println! é uma macro que imprime texto na tela
    // O ! indica que é uma macro, não uma função comum
    println!("Hello, world!");
    
    // Vamos adicionar mais exemplos para demonstrar conceitos básicos do Rust
    
    // 1. Variáveis - por padrão são imutáveis (immutable)
    let nome = "Rust"; // 'let' declara uma variável
    let idade = 30; // Rust infere o tipo automaticamente (i32)
    
    // 2. Variáveis mutáveis precisam da palavra-chave 'mut'
    let mut contador = 0;
    contador += 1; // Só funciona porque a variável é mutável
    
    // 3. Interpolação de strings com println!
    println!("Olá, {}! Você tem {} anos.", nome, idade);
    println!("Contador: {}", contador);
    
    // 4. Funções personalizadas
    let resultado = somar(5, 3);
    println!("5 + 3 = {}", resultado);
    
    // 5. Estruturas de controle
    if idade >= 18 {
        println!("Você é maior de idade!");
    } else {
        println!("Você é menor de idade!");
    }
    
    // 6. Loops
    println!("Contando de 1 a 5:");
    for i in 1..=5 { // Range inclusivo (1 a 5)
        println!("  Número: {}", i);
    }
    
    // 7. Arrays e vetores
    let numeros = [1, 2, 3, 4, 5]; // Array de tamanho fixo
    let mut vetor = vec![10, 20, 30]; // Vetor dinâmico (mutável)
    vetor.push(40); // Adiciona elemento ao vetor
    
    println!("Array: {:?}", numeros); // {:?} formata para debug
    println!("Vetor: {:?}", vetor);
}

// Função que recebe dois parâmetros i32 e retorna i32
// O tipo de retorno é especificado após a seta ->
fn somar(a: i32, b: i32) -> i32 {
    // Em Rust, a última expressão sem ponto e vírgula é o valor de retorno
    a + b // Equivale a: return a + b;
}
