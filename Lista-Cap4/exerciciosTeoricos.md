Lista de Exercícios – Capítulo 4: Comandos de Decisão

Disciplina: Programação Imperativa e Funcional
Aluno: __________________________

Questão 01 – Avaliação de Expressões Condicionais e Atribuição vs. Igualdade

a) Quando escrevemos if (x = 0), estamos atribuindo o valor zero à variável x, e não comparando seu valor. Como o resultado da atribuição é zero, a condição será considerada falsa e o bloco do if não será executado.

b) Na linguagem C, valores numéricos podem ser utilizados diretamente em condições. O valor zero representa falso, enquanto qualquer valor diferente de zero representa verdadeiro.

c) Na expressão if (x = -5), o valor -5 será atribuído à variável x. Como qualquer valor diferente de zero é considerado verdadeiro, o bloco associado ao if será executado.

Questão 02 – Associação do Comando else e Aninhamento de Decisões

a) Será impressa a mensagem:

Opção B

Isso acontece porque x é maior que 10, então o primeiro if é verdadeiro. Porém, y é igual a 5, portanto o segundo if é falso e seu else é executado.

b) Na linguagem C, o comando else sempre pertence ao if mais próximo que ainda não possui um else correspondente.

c) Código reescrito:

c
int x = 15, y = 5;

if (x > 10) {
    if (y > 10) {
        printf("Opção A\n");
    }
} else {
    printf("Opção B\n");
}


Assim, a Opção B somente será impressa quando x for menor ou igual a 10.

Questão 03 – Operador Condicional Ternário vs. Estrutura if-else

a) O operador ternário verifica se a média é maior ou igual a 7. Se for verdadeira, armazena o caractere 'A' na variável situação. Caso contrário, armazena 'R'.

Como a média é 6.8, será armazenado o valor 'R'.

b) Utilizando if-else:

c
media = (nota1 + nota2) / 2.0;

if (media >= 7.0) {
    situacao = 'A';
} else {
    situacao = 'R';
}


c) Não. O operador ternário é indicado para escolher entre duas expressões e retornar um valor. Embora possa ser utilizado em expressões mais complexas, não substitui diretamente blocos if-else com vários comandos e instruções independentes.

Questão 04 – Seleção Múltipla com switch-case e Efeito Fall-Through

a) A saída será:

text
Prata
Ouro


Isso acontece porque codigo possui valor 2. O programa começa no case 2 e continua executando o case 3, pois não existe um break após a impressão de Prata.

b) O break encerra a execução do switch e impede que os próximos cases sejam executados. Quando ele é omitido, ocorre o fenômeno chamado fall-through.

c) O switch aceita tipos inteiros, como int, char e enum, além de tipos inteiros compatíveis após as conversões permitidas pela linguagem. Não aceita float ou double diretamente, pois os rótulos case precisam ser expressões constantes inteiras.

Questão 05 – Avaliação de Curto-Circuito em Operadores Lógicos

a) A saída será:

text
a = 0, b = 5, c = 8


O incremento ++b não será executado porque a é igual a zero. Assim, a primeira condição do operador && já é falsa. O programa executa o else e diminui c em 2.

b) No operador &&, se a primeira condição for falsa, a segunda não será avaliada, pois o resultado já será falso.

No operador ||, se a primeira condição for verdadeira, a segunda não será avaliada, pois o resultado já será verdadeiro.

c) Se a condição for alterada para if (a == 0 || ++b > 5), o primeiro teste será verdadeiro. Portanto, ++b não será executado e o bloco do if será executado.

Valores finais:

b = 5
c = 20
Questão 06 – Construções else-if e Análise Lógica de Intervalos

a) Para idade igual a 65, serão impressas as mensagens:

text
Idoso
Adulto
Jovem


Isso acontece porque existem três comandos if independentes, e todos possuem condições verdadeiras para a idade 65.

b) Os comandos if independentes são avaliados separadamente, permitindo que mais de uma condição seja verdadeira e executada.

Na estrutura else-if, as condições são verificadas em sequência e somente o primeiro bloco cuja condição seja verdadeira será executado.

c) Código corrigido:

c
int idade = 65;

if (idade >= 60) {
    printf("Idoso\n");
} else if (idade >= 18) {
    printf("Adulto\n");
} else if (idade >= 12) {
    printf("Jovem\n");
} else {
    printf("Criança\n");
}


Dessa maneira, somente uma categoria será impressa.