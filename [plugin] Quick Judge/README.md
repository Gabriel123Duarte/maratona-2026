# QuickJudge

Extensão para VS Code que compila, executa e julga programas localmente. Atualmente suporta C++20 e Python 3; a estrutura de adaptadores é o ponto de partida para outras linguagens.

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
npm run build
npm test
npm run package
```

O projeto usa JavaScript diretamente, sem etapa de transpilação. O último comando gera `quickjudge-0.6.0.vsix`. O npm instala o empacotador oficial VSCE como dependência de desenvolvimento. Guarde o `package-lock.json` gerado no Git para reproduzir as instalações futuras com `npm ci`.

### Build, teste, pacote e instalação em um comando

Após `npm install` (ou `npm ci` se houver lockfile), execute:

```bash
npm run deploy
```

O comando valida a sintaxe, roda os testes, empacota com VSCE e instala com `code --install-extension ... --force`. O nome e a versão vêm do manifesto. Qualquer falha interrompe o fluxo. No macOS, se `code` não estiver no PATH, abra a paleta (Cmd+Shift+P) e execute **Shell Command: Install 'code' command in PATH**. Reabra o terminal. Após instalar, use **Developer: Reload Window**.

## Instalar

No VS Code, abra Extensions, clique em `...` e escolha **Install from VSIX...**. Selecione o pacote gerado. Alternativamente, com o comando `code` instalado no PATH:

```bash
code --install-extension quickjudge-0.6.0.vsix --force
```

Desinstale ou desative o antigo C++ Quick Runner para evitar conflitos de atalhos. Recarregue a janela. As configurações antigas `cppQuickRunner.*` devem ser migradas para `quickjudge.*`.

## Usar

Abra `examples/sum.cpp` ou outro arquivo `.cpp` salvo:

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

Para Python, instale Python 3 e confira `python3 --version`. Abra `examples/sum.py` ou outro arquivo `.py`:

```python
"""input
2 3
"""
"""output
5
"""
a, b = map(int, input().split())
print(a + b)
```

O terminal é limpo a cada execução. O comando de execução aceita somente `.cpp` e `.py`; o cancelamento permanece global.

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
  "quickjudge.pythonInterpreter": "python3",
  "quickjudge.compiler": "clang++",
  "quickjudge.standard": "c++20",
  "quickjudge.flags": ["-O2", "-Wall", "-Wextra"],
  "quickjudge.timeoutSeconds": 5
}
```

O timeout padrão é 0 (desativado). O limite de saída é 4 MiB por fluxo (stdout/stderr), por fase. A extensão usa processos locais e arquivos temporários. Não é uma sandbox: execute somente código confiável. O cancelamento por grupo de processos é destinado ao macOS/Linux; Windows não foi validado.

## Desenvolvimento

Pressione F5 na pasta raiz para abrir o Extension Development Host. Abra um arquivo C++ ou Python na nova janela e teste. Após editar, reinicie a sessão de depuração. Execute `npm test` antes de empacotar.

- `src/extension.js`: integração VS Code, terminal, execução e cancelamento.
- `src/judge.js`: extração e julgamento.
- `src/languages/`: registro por extensão e adaptadores de C++ e Python.
- `tests/`: testes unitários.
- `.vscode/launch.json`: configuração de depuração.
- `package.json`: manifesto, atalhos, configurações e scripts.

## Tutorial: adicionando uma linguagem

Exemplo: JavaScript (`.js`), executado pelo Node.js. Este exemplo é um guia, não uma linguagem já habilitada nesta versão.

### 1. Criar `src/languages/javascript.js`

```js
module.exports = {
  name: 'JavaScript',
  delimiter: '/*',
  settings(cfg) {
    return { interpreter: cfg.get('nodeInterpreter', 'node') };
  },
  execution({ interpreter, file }) {
    return { command: interpreter, args: [file] };
  }
};
```

O adaptador define o nome, o delimitador, as configurações e o comando de execução. Use argumentos separados, sem montar comandos de shell. Para uma linguagem compilada, consulte `cpp.js`: forneça `compiler`, `standard`, `flags` (array) em `settings`, implemente `compileArgs({ file, binary, ...settings })` e faça `execution` apontar para o binário gerado. O motor atual oferece uma etapa de compilação e uma de execução; linguagens com múltiplos artefatos ou etapas podem exigir mudanças no motor.

### 2. Registrar em `src/languages/index.js`

```js
module.exports = {
  '.cpp': require('./cpp'),
  '.py': require('./python'),
  '.js': require('./javascript')
};
```

### 3. Atualizar `package.json`

Em `contributes.commands`, altere o `enablement` de `quickjudge.run`; em `contributes.keybindings`, altere o `when` do mesmo comando. Inclua `.js` nas duas expressões. Exemplo JSON (trechos dos respectivos objetos):

```json
{"enablement": "resourceExtname =~ /^(\\.cpp|\\.py|\\.js)$/"}
```

```json
{"when": "editorTextFocus && resourceExtname =~ /^(\\.cpp|\\.py|\\.js)$/"}
```

Em `contributes.configuration.properties`, acrescente:

```json
"quickjudge.nodeInterpreter": {
  "type": "string",
  "default": "node",
  "description": "Node.js executable or absolute path."
}
```

Não restrinja o cancelamento: ele deve funcionar mesmo fora do editor.

### 4. Definir input/output

O `src/judge.js` já aceita `/* ... */` e aspas triplas duplas. JavaScript reutiliza `/*input` e `/*output`, sem alterações. Para outros delimitadores, amplie `extract` em `src/judge.js` e teste blocos vazios, ausentes e preenchidos. O julgamento AC/PE/WA é compartilhado.

### 5. Adicionar exemplo e testes

Crie `examples/sum.js`:

```js
/*input
2 3
*/
/*output
5
*/
const fs = require('node:fs');
const [a, b] = fs.readFileSync(0, 'utf8').trim().split(/\s+/).map(Number);
console.log(a + b);
```

Em `tests/judge.test.js`, atualize a lista esperada de extensões para `['.cpp', '.js', '.py']` e acrescente:

```js
test('JavaScript adapter', () => {
  const js = require('../src/languages/javascript');
  assert.deepEqual(js.execution({ interpreter: 'node', file: 'a b.js' }),
    { command: 'node', args: ['a b.js'] });
});
```

### 6. Validar e instalar

Atualize a lista de linguagens e exemplos neste README e a versão no `package.json` (por exemplo, `npm version minor --no-git-tag-version`). Pressione F5 e teste AC, PE, WA, cancelamento e restrição de atalhos na janela de desenvolvimento. Depois execute `npm run deploy`.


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
