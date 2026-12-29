# Soluções convertidas — beecrowd

61 problemas (60 em 6 lotes e 1 avulso). Lotes 1, 2, 3 e 5 submetidos manualmente por Gabriel (ACs individuais não verificados). Lote 4 preparado e testado localmente; lote 6 pronto para submissão. A partir do lote 2: C, C++, Java, Python 3, JavaScript e TypeScript.

## Lote 1 — Iniciante

Primeiro lote: 10 problemas, com uma pasta por identificador. Cada pasta tem o C++ original (cópia), C99, Java (Main.java), Python compatível com 2.7/3, Python 3 e JavaScript (Node.js, >=12). Os arquivos de código originais não foram alterados.

Use os arquivos de entrada/saída em testes/ para conferir as soluções. O arquivo relatorio_testes.json registra a comparação local com a solução original e os exemplos. A confirmação do Accepted depende da submissão manual no beecrowd; nenhum código foi submetido automaticamente.

Python e Python 3 são versões da mesma linguagem e não necessariamente ganham pontos separados. Caso Python 2 não esteja instalado, seu arquivo compatível é testado com Python 3 e não com o interpretador 2.7.

3506 usa crivo e prefixos; em Python calcula somente os prefixos necessários às consultas para reduzir uso de memória. 3162 compara o quadrado da distância com 400 e 2500. 3258 usa a mesma fila de prioridade de maior peso médio, com desempate compatível.

## Resultado da validação

38 casos por linguagem no total, comparados com o C++ original. Todas as seis variantes passaram (Python e Python 3 executados com Python 3). Java compilado para Java 8 e executado localmente com JDK 17; C/C++ validados em Linux com GCC 14 devido a uma incompatibilidade do compilador local com os headers do SDK. Nenhuma submissão ao juiz foi feita.

## Lote 2

Problemas: 3416, 3454, 3468, 3488, 3520, 3526, 3527, 3534, 3535 e 3536.

Cada pasta contém o C++ original, C, Java, Python 3, JavaScript e TypeScript. O primeiro lote permanece intacto. Os comentários de entrada do original são mantidos, e os nomes, a estrutura e as quebras de linha foram reaproveitados nas conversões.

O programa 3535 preserva o vetor de tamanho determinado por n do C++ em C (VLA de C99); não foi inventado um limite fixo. Java usa entrada com buffer e Python lê tokens para esse problema, que tem consultas em volume. Os demais usam operações simples de entrada/saída. 3536 usa um vetor global para os quatro itens em C.

## Validação
62 casos por linguagem; todas as 6 variantes passaram na comparação local com os C++ de Gabriel. TypeScript compilado em modo strict para CommonJS/ES2018. Os testes pequenos estão nas pastas testes/; o teste de estresse de 3535 (100000 valores, 1000 consultas) está descrito no relatório. Não houve submissão automática ao beecrowd. Os limites e ACs do juiz não foram verificados para as conversões.

O primeiro lote foi submetido manualmente por Gabriel.

## Lote 3

Problemas: 3398, 3399, 3405, 3407, 3422, 3456, 3465, 3469, 3471, 3476.

65 casos por linguagem, incluindo 100000 inteiros no 3469 e valores acima de 2^53 nos problemas com long long. C usa vetor de tamanho n no 3469 como no lote 2, pois o limite do enunciado não foi confirmado. Java usa entrada com buffer somente no 3469; JavaScript e TypeScript usam BigInt onde o C++ usa long long e valores podem ultrapassar o limite de inteiros exatos de Number. Formatação de ponto flutuante verificada inclusive nos empates de arredondamento.

Todas as variantes passaram localmente. C++ original preservado byte a byte. Nenhuma submissão automática. TypeScript compilado strict, CommonJS, ES2020. Os casos pequenos ficam em testes/; o stress do 3469 é descrito no relatório.


## Lote 4

Problemas: 3375, 3453, 3455, 3467, 3475, 3477, 3487, 3510, 3514, 3532.

96 casos por linguagem; todas as variantes passaram na comparação local com o C++ original. 3375 e 3514 preservam a recorrência usando três posições de memória; 3453 percorre os quadrados diretamente em ordem inversa. C usa buffers dinâmicos apenas para strings sem limite confirmado; Java usa Scanner. TypeScript strict CommonJS ES2020; BigInt nos cálculos long long e arredondamento de empate para o par em 3477. Testes incluem 100000 caracteres no 3510, 100000 iterações nas DPs e valores acima de 2^53 no 3455. Nenhuma submissão automática.

## Lote 5

Problemas: 3195, 3305, 3307, 3315, 3408, 3472, 3478, 3496, 3498, 3518.

103 casos por linguagem, todas as variantes passaram localmente. Comparação byte a byte; 3472 usa a recorrência de Josephus equivalente à remoção do vetor; 3478 tem find iterativo com compressão de caminho; C usa ordenação e busca binária em 3498 e 3305. Testes de estresse: 100000 pares/elementos/arestas e long long acima de 2^53. Limites oficiais e ACs não verificados. Nenhuma submissão automática. C++ original preservado byte a byte.


## Lote 6

Problemas: 3115, 3150, 3153, 3309, 3409, 3420, 3479, 3522, 3528, 3529.

147 casos por linguagem, todas as variantes passaram localmente. Comparação byte a byte; 3409 e 3528 usam DP equivalente com memória reduzida; 3115 usa DFS iterativo; 3153 preserva a trie com representação compacta; 3522 usa ordenação de prefixos em C e BigInt em JS/TS; 3420 usa BigInt em JS/TS. Testes incluem 100000 elementos/arestas, 2000 prédios por 2000 alturas, 10000 inserções e 10000 buscas e inteiros acima de 2^53. Limites oficiais e ACs não verificados. C++ original preservado byte a byte. Nenhuma submissão automática.

## Avulso — 2559

26 casos por linguagem, todos passaram localmente (incluindo comparação com força bruta em casos pequenos e teste de 200000 elementos/50000 operações). Mantida a segment tree com lazy propagation, nomes, funções e comentários do original. Java, Python 3, JavaScript e TypeScript usam vetores paralelos; C usa array global de Node. Nenhuma submissão automática. Limites oficiais e ACs não verificados.

**Atualização Python 3 (2559):** após TLE informado por Gabriel, otimizada a segment tree com folhas de 128 elementos e bitsets locais; compativel com Python 3.9 e superior (fallback de popcount). Comparada com a versão anterior em 3 casos salvos, 40 instâncias aleatórias e cinco cenários de estresse. Tempos locais registrados no relatório; AC ainda não verificado.

**Segunda otimização Python (2559):** TLE novamente no juiz; versão baseada em blocos de 512, microblocos de 32 e campos de 28 bits processados em paralelo com inteiros grandes. 120 instâncias aleatórias, soma máxima e cinco testes com N=Q=200000 passaram; tempos no relatório. Compatível com Python 3.9; preferir Python 3.11+ para popcount nativo. AC não confirmado.
