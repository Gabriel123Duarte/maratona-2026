# QuickJudge

Extensão para VS Code que compila, executa e julga programas localmente. Suporta seis linguagens: C, C++, Java, JavaScript, Python e TypeScript. Cada linguagem tem um adaptador próprio; o terminal, o julgamento e os atalhos são compartilhados.

| Extensão | Linguagem | Comando padrão |
|---|---|---|
| `.c` | C17 | `clang` |
| `.cpp` | C++20 | `clang++` |
| `.java` | Java | `javac` + `java` |
| `.js` | JavaScript | `node` |
| `.py` | Python 3 | `python3` |
| `.ts` | TypeScript | `tsx` |

## Pré-requisitos

- VS Code 1.85 ou superior.
- Node.js 22+ e npm (para desenvolvimento e empacotamento).
- macOS. Instale os compiladores/interpretadores apenas das linguagens que deseja usar. Para C17 e C++20, instale o Apple Clang, se necessário:

```bash
xcode-select --install
clang --version
clang++ --version
```

Para usar `bits/stdc++.h`, prefira GCC do Homebrew (`brew install gcc`). Confira o nome real do executável com `ls "$(brew --prefix)/bin/"g++-*` e configure seu caminho absoluto. O Apple Clang normalmente não fornece esse cabeçalho.

### Java

Use um JDK (17 ou 21, por exemplo), não apenas um JRE. Com Homebrew:

```bash
brew install --cask temurin@21
javac -version
java -version
```

Se já tiver um JDK, não é necessário instalar outro. Para selecionar um JDK específico, configure `quickjudge.javaCompiler` e `quickjudge.javaRuntime` com os caminhos absolutos do mesmo JDK.

### Python, JavaScript e TypeScript

Python usa `python3`, e JavaScript usa `node`. TypeScript usa `tsx`, que transpila e executa o arquivo diretamente.

```bash
python3 --version
node --version
npm install -g tsx
tsx --version
```

Você pode usar Node 22.18+ (na linha 22) ou Node 24+ diretamente para TypeScript com tipos removíveis, sem instalar tsx: configure `quickjudge.typescriptInterpreter` como `node`. Essa opção tem limitações para recursos TypeScript que exigem transformação. O padrão `tsx` é mais abrangente, mas ele não executa a checagem estática de tipos (`tsc --noEmit` é independente). Um erro de sintaxe/execução em JavaScript, Python ou TypeScript retorna RE, já que essas linguagens não passam pela fase separada de compilação do QuickJudge.

Se o VS Code não localizar um executável, use o caminho absoluto em Settings (JSON). Por exemplo, obtenha-o no Terminal com `command -v tsx` ou `command -v javac`.

## Compilar / empacotar a extensão

Abra a pasta raiz (a que contém `package.json`) no VS Code. No terminal:

```bash
npm install
npm run build
npm test
npm run package
```

O projeto usa JavaScript diretamente, sem etapa de transpilação. O último comando gera `quickjudge-0.7.2.vsix`. O npm instala o empacotador oficial VSCE como dependência de desenvolvimento. Guarde o `package-lock.json` gerado no Git para reproduzir as instalações futuras com `npm ci`.

### Build, teste, pacote e instalação em um comando

Após `npm install` (ou `npm ci` se houver lockfile), execute:

```bash
npm run deploy
```

O comando valida a sintaxe, roda os testes, empacota com VSCE e instala com `code --install-extension ... --force`. O nome e a versão vêm do manifesto. Qualquer falha interrompe o fluxo. No macOS, se `code` não estiver no PATH, abra a paleta (Cmd+Shift+P) e execute **Shell Command: Install 'code' command in PATH**. Reabra o terminal. Após instalar, use **Developer: Reload Window**.

## Instalar

No VS Code, abra Extensions, clique em `...` e escolha **Install from VSIX...**. Selecione o pacote gerado. Alternativamente, com o comando `code` instalado no PATH:

```bash
code --install-extension quickjudge-0.7.2.vsix --force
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

### C, Java, JavaScript e TypeScript

As quatro linguagens usam o mesmo formato de C++: `/*input ... */` e `/*output ... */`. Os exemplos prontos para testar estão na pasta `examples/`:

| Linguagem | Arquivo |
|---|---|
| C | `sum.c` |
| C++ | `sum.cpp` |
| Java | `Main.java` |
| JavaScript | `sum.js` |
| Python | `sum.py` |
| TypeScript | `sum.ts` |

**Java:** o QuickJudge compila com `javac` para uma pasta temporária e executa a classe com `java -cp`. Para maratona, recomendo salvar o arquivo como `Main.java` e usar `public class Main`. Por padrão, a extensão procura a classe com o nome do arquivo; se ela não existir, aceita também uma classe `Main` sem modificador public. Se usar pacotes ou outra classe de entrada, configure `quickjudge.javaMainClass` (por exemplo, `br.exemplo.Main`). Respeite a regra do Java de que uma classe pública deve ter o nome do arquivo. Não são gerados arquivos `.class` na pasta do problema.

**JavaScript e TypeScript:** a entrada é entregue ao stdin por meio de um arquivo temporário (também compatível com a leitura síncrona por descritor de arquivo). Use, por exemplo, `fs.readFileSync(0, 'utf8')`. O arquivo TypeScript recebe as mesmas entradas sem precisar gerar um arquivo JavaScript ao lado da solução.

O terminal é limpo a cada execução. O QuickJudge desativa cores automáticas dos processos filhos (incluindo `FORCE_COLOR` herdado do terminal) para que códigos ANSI invisíveis não produzam WA; as cores dos vereditos são preservadas. Sequências ANSI impressas explicitamente pelo próprio programa continuam fazendo parte da saída julgada. O comando de execução aceita somente `.c`, `.cpp`, `.java`, `.js`, `.py` e `.ts`; o cancelamento permanece global.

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
  "quickjudge.cCompiler": "clang",
  "quickjudge.cStandard": "c17",
  "quickjudge.cFlags": ["-O2", "-Wall", "-Wextra"],
  "quickjudge.javaCompiler": "javac",
  "quickjudge.javaCompilerFlags": ["-encoding", "UTF-8"],
  "quickjudge.javaRuntime": "java",
  "quickjudge.javaRuntimeFlags": [],
  "quickjudge.javaMainClass": "",
  "quickjudge.nodeInterpreter": "node",
  "quickjudge.typescriptInterpreter": "tsx",
  "quickjudge.timeoutSeconds": 5
}
```

O C vincula também a biblioteca matemática (`-lm`). As configurações de C e C++ são independentes. O timeout padrão é 0 (desativado) e vale para a etapa de execução, não para a compilação. O tempo mostrado inclui a inicialização da JVM ou do interpretador quando aplicável. O limite de saída é 4 MiB por fluxo (stdout/stderr), por fase. A extensão usa processos locais e arquivos temporários. Não é uma sandbox: execute somente código confiável. O cancelamento por grupo de processos é destinado ao macOS/Linux; Windows não foi validado.

## Desenvolvimento

Pressione F5 na pasta raiz para abrir o Extension Development Host. Abra um arquivo de qualquer linguagem suportada na nova janela e teste. Após editar, reinicie a sessão de depuração. Execute `npm test` antes de empacotar.

- `src/extension.js`: integração VS Code, terminal, execução e cancelamento.
- `src/judge.js`: extração e julgamento.
- `src/languages/`: registro por extensão e adaptadores das seis linguagens.
- `tests/`: testes unitários, verificação do manifesto, simulação da integração com VS Code (vereditos, limpeza, cancelamento e timeout) e testes reais dos exemplos quando os executáveis estão disponíveis. Os testes de integração sinalizam skip quando falta um compilador/interpretador; a instalação não é bloqueada por runtimes opcionais. Para TypeScript, há também um teste da execução direta com Node moderno.
- `.vscode/launch.json`: configuração de depuração.
- `package.json`: manifesto, atalhos, configurações e scripts.

## Tutorial: adicionando uma linguagem

Exemplo hipotético: Go (`.go`). **Go ainda não está habilitado nesta versão.** Use os mesmos passos para outras linguagens.

### 1. Criar o adaptador

Crie `src/languages/go.js`:

```js
module.exports = {
  name: 'Go',
  delimiter: '/*',
  settings(cfg) {
    return {
      compiler: cfg.get('goCompiler', 'go'),
      flags: []
    };
  },
  compileArgs({ flags, file, binary }) {
    return ['build', ...flags, '-o', binary, file];
  },
  execution({ binary }) {
    return { command: binary, args: [] };
  }
};
```

O motor fornece `file` (arquivo original), `dir` (pasta temporária) e `binary` (caminho sugerido para binário), junto com as configurações. Em linguagens compiladas, forneça `compiler` e `flags` (array); `compileArgs` define os argumentos da única etapa de compilação. Em linguagens interpretadas, omita `compileArgs` e retorne o interpretador e argumentos em `execution` (veja `python.js`, `javascript.js` e `typescript.js`). O Java é um exemplo que usa `dir` para guardar vários artefatos de compilação. Use argumentos separados, sem concatenar comandos de shell.

### 2. Registrar a extensão

Em `src/languages/index.js`, acrescente:

```js
'.go': require('./go')
```

Mantenha as seis entradas existentes. O motor seleciona o adaptador pela extensão real do arquivo.

### 3. Liberar o comando no manifesto

Em `package.json`, encontre os dois objetos com `"command": "quickjudge.run"`. Atualize o `enablement` em `contributes.commands` e o `when` em `contributes.keybindings`:

```json
{"enablement": "resourceExtname =~ /^(\\.c|\\.cpp|\\.java|\\.js|\\.py|\\.ts|\\.go)$/"}
```

```json
{"when": "editorTextFocus && resourceExtname =~ /^(\\.c|\\.cpp|\\.java|\\.js|\\.py|\\.ts|\\.go)$/"}
```

Em `contributes.configuration.properties`, acrescente:

```json
"quickjudge.goCompiler": {
  "type": "string",
  "default": "go",
  "description": "Go executable or absolute path."
}
```

Não restrinja o cancelamento: ele deve funcionar mesmo fora do editor.

### 4. Definir input e output

O `src/judge.js` já aceita comentários `/* ... */` e aspas triplas duplas. Go reutiliza `/*input` e `/*output`. Para outros delimitadores, amplie `extract` e teste blocos vazios, ausentes e preenchidos. O julgamento AC/PE/WA é compartilhado.

### 5. Adicionar exemplo e testes

Crie `examples/sum.go`:

```go
/*input
2 3
*/
/*output
5
*/
package main
import "fmt"
func main() {
    var a, b int
    fmt.Scan(&a, &b)
    fmt.Println(a + b)
}
```

Em `tests/judge.test.js`, atualize a lista esperada de extensões registradas. Em `tests/languages.test.js`, acrescente um teste do adaptador e uma entrada em `cases` para compilar/executar o exemplo:

```js
['.go', 'sum.go', { goCompiler: choose('go') }]
```

A função de disponibilidade do teste usa `--version`; para Go, adapte a verificação para chamar `go version`. O teste de manifesto já verifica automaticamente as extensões registradas.

### 6. Validar e instalar

Atualize a tabela de linguagens e o exemplo no README, e a versão no `package.json` (por exemplo, `npm version minor --no-git-tag-version`). Pressione F5 e teste AC, PE, WA, cancelamento e restrição de atalhos na janela de desenvolvimento. Depois execute:

```bash
npm run deploy
```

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
