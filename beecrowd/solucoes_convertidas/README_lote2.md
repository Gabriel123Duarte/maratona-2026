# Soluções convertidas — lote 2

Problemas: 3416, 3454, 3468, 3488, 3520, 3526, 3527, 3534, 3535 e 3536.

Cada pasta contém o C++ original, C, Java, Python 3, JavaScript e TypeScript. O primeiro lote permanece intacto. Os comentários de entrada do original são mantidos, e os nomes, a estrutura e as quebras de linha foram reaproveitados nas conversões.

O programa 3535 preserva o vetor de tamanho determinado por n do C++ em C (VLA de C99); não foi inventado um limite fixo. Java usa entrada com buffer e Python lê tokens para esse problema, que tem consultas em volume. Os demais usam operações simples de entrada/saída. 3536 usa um vetor global para os quatro itens em C.

## Validação
62 casos por linguagem; todas as 6 variantes passaram na comparação local com os C++ de Gabriel. TypeScript compilado em modo strict para CommonJS/ES2018. Os testes pequenos estão nas pastas testes/; o teste de estresse de 3535 (100000 valores, 1000 consultas) está descrito no relatório. Não houve submissão automática ao beecrowd. Os limites e ACs do juiz não foram verificados para as conversões.

O primeiro lote foi submetido manualmente por Gabriel.
