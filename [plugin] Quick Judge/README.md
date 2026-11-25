# QuickJudge

Extensão para VS Code que compila, executa e julga programas localmente. Atualmente suporta C++20; a estrutura de adaptadores é o ponto de partida para outras linguagens.

## Pré-requisitos

- VS Code 1.85 ou superior.
- Node.js 22+ e npm (para desenvolvimento e empacotamento).
- macOS com compilador C++20. Instale o Apple Clang, se necessário:

```bash
xcode-select --install
clang++ --version
```

Para usar `bits/stdc++.h`, prefira GCC do Homebrew (`brew install gcc`). Confira o nome real do executável com `ls "$(brew --prefix)/bin/"g++-*` e configure seu caminho absoluto. O Apple Clang normalmente não fornece esse cabeçalho.

## Compilar / empacotar a extensão

Abra a pasta raiz (a que contém `package.json`) no VS Code. No terminal:

```bash
npm install
npm test
npm run package
```

O projeto usa JavaScript diretamente, sem etapa de transpilação. O último comando gera `quickjudge-0.4.0.vsix`. O npm instala o empacotador oficial VSCE como dependência de desenvolvimento. Guarde o `package-lock.json` gerado no Git para reproduzir as instalações futuras com `npm ci`.

## Instalar

No VS Code, abra Extensions, clique em `...` e escolha **Install from VSIX...**. Selecione o pacote gerado. Alternativamente, com o comando `code` instalado no PATH:

```bash
code --install-extension quickjudge-0.4.0.vsix --force
```

Desinstale ou desative o antigo C++ Quick Runner para evitar conflitos de atalhos. Recarregue a janela. As configurações antigas `cppQuickRunner.*` devem ser migradas para `quickjudge.*`.

## Usar

Abra `examples/sum.cpp` ou outro arquivo C++ salvo:

```cpp
/*input
2 3
*/
/*output
5
*/
#include <iostream>
int main() {
    int a, b;
    std::cin >> a >> b;
    std::cout << a + b << '\n';
}
```

- macOS: Command + Option + B executa; Command + Option + C cancela.
- Também disponíveis na paleta de comandos: QuickJudge: Compile and Run e QuickJudge: Cancel Execution.
- Sem input, stdin recebe EOF; sem output, não há julgamento.
- Apenas o primeiro bloco de cada tipo é utilizado. Use comentários reais e evite marcadores em strings.

| Veredito | Significado | Cor |
|---|---|---|
| AC | Saída correta (ignora CRLF e uma quebra final) | Verde |
| PE | Mesmos tokens, formatação diferente | Amarelo |
| WA | Tokens diferentes | Vermelho |
| CE | Erro de compilação | Vermelho |
| RE | Erro de execução | Vermelho |
| TLE | Tempo excedido | Vermelho |
| OLE | Limite de saída excedido | Vermelho |
| STOP | Cancelado | Cinza |

## Configurações

No `settings.json`:

```json
{
  "quickjudge.compiler": "clang++",
  "quickjudge.standard": "c++20",
  "quickjudge.flags": ["-O2", "-Wall", "-Wextra"],
  "quickjudge.timeoutSeconds": 5
}
```

O timeout padrão é 0 (desativado). O limite de saída é 4 MiB por fluxo (stdout/stderr), por fase. A extensão usa processos locais e arquivos temporários. Não é uma sandbox: execute somente código confiável. O cancelamento por grupo de processos é destinado ao macOS/Linux; Windows não foi validado.

## Desenvolvimento

Pressione F5 na pasta raiz para abrir o Extension Development Host. Abra um arquivo C++ na nova janela e teste. Após editar, reinicie a sessão de depuração. Execute `npm test` antes de empacotar.

- `src/extension.js`: integração VS Code, terminal, execução e cancelamento.
- `src/judge.js`: extração e julgamento.
- `src/languages/`: registro e adaptador de compilação C++.
- `tests/`: testes unitários.
- `.vscode/launch.json`: configuração de depuração.
- `package.json`: manifesto, atalhos, configurações e scripts.

Para adicionar outra linguagem, implemente um adaptador, registre seu language ID, amplie os atalhos e adapte o fluxo de execução e a sintaxe dos comentários quando necessário. Linguagens interpretadas ainda exigem mudanças no fluxo de compilação/execução.

## Git

Crie um repositório vazio no GitHub e, na raiz do projeto, execute:

```bash
git init
git add .
git commit -m "Initial QuickJudge release"
git branch -M main
git remote add origin https://github.com/SEU-USUARIO/quickjudge.git
git push -u origin main
```

Substitua a URL pela do seu repositório. Antes de publicar, escolha uma licença e ajuste o campo publisher no manifesto se desejar publicar no Marketplace.
