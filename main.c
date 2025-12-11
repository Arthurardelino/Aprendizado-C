#include <stdio.h> // biblioteca padrão

int main() { // função principal do programa
    printf("Hello, world!"); // printf = exibir uma msg na tela
    return 0; // retorna 0, pois indica que terminou sem erros(Estudar casos de erro)
}

int idade = 18; // Numeros inteiros
float altura = 1.80; // numeros rais, que permitem ponto flutuante
double peso = 80.0; // a mesma coisa que o float. Só que melhor para armazenar numeros grandes
char sexualidade = 'M'; // caracter(pode armazenar apenas um caractere)
char nome[40] = "Arthur de souza"; // string(pode armazenar uma sequência de caracteres)

int numero; // variavel numero


//printf ("Digite um numero qualquer: "); // recebe um valor, "printf" é a tag utilizada para exibir uma msg.
//scanf("%d", &numero); //"scanf" le o valor digitado, e armazena na variavel numero. %d é o formato para imprimir um numero inteiro

//printf("Você digitou: %d\n", numero); // %d\n coloca um numero inteiro, e dps pula uma linha
// \n é uma quebra de linha
//return 0;
// A entrada e saida de dados se constituem na mesma logica do js e php