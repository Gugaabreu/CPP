# Estudos de C++

Este repositório reúne exercícios e projetos desenvolvidos durante os estudos de **C++**, utilizando o Visual Studio e a linguagem C++ para praticar fundamentos de programação, ponteiros, recursividade, memoização e resolução de problemas.

Os projetos estão organizados por assunto e podem ser abertos individualmente no Visual Studio por meio dos arquivos `.slnx` ou `.vcxproj`.

## Conteúdos Abordados

- Fundamentos da linguagem C++
- Estruturas de repetição
- Ponteiros
- Recursividade
- Memoização
- Manipulação de dados
- Resolução de problemas de programação
- Exercícios de lógica e algoritmos
- Compilação e execução de projetos no Visual Studio

## Projetos em Destaque

| Pasta | Conteúdo |
| --- | --- |
| [Introdução C++](Introdução%20C%2B%2B/) | Exemplos introdutórios, estruturas de repetição e primeiros projetos em C++. |
| [Ponteiro](Ponteiro/) | Exercícios e exemplos de utilização de ponteiros. |
| [Exercícios](Exercicios/) | Cálculo de números de Lucas e comparação entre recursividade e memoização. |
| [Questões Maratona](Questões%20Maratona/) | Resolução de problemas de programação, incluindo Estojo de Joias e Livro de Ofertas. |

## Estrutura do Repositório

```text
.
├── Exercicios/
│   ├── LucasNumbers/
│   └── LucasNumbers_Memoizacao/
├── Introdução C++/
│   ├── ExemploFor/
│   └── IntroducaoC++/
├── Ponteiro/
│   ├── exemplo01/
│   └── exemplo02/
└── Questões Maratona/
    ├── Estojo de Joias/
    └── LivroOfertas/
```

## Descrição das Pastas

### Introdução C++

Reúne os primeiros exercícios de C++, incluindo exemplos básicos da linguagem e estruturas de repetição, como o projeto `ExemploFor`.

### Ponteiro

Contém exemplos introdutórios de ponteiros e exercícios de manipulação de endereços e referências na memória.

### Exercícios

Inclui soluções para o cálculo de números de Lucas. A pasta apresenta uma implementação recursiva e outra utilizando memoização, permitindo comparar diferentes estratégias para resolver o mesmo problema.

### Questões Maratona

Reúne soluções de problemas de programação e lógica, com projetos como `Estojo de Joias` e `LivroOfertas`.

## Como Abrir no Visual Studio Insiders

Os projetos foram desenvolvidos no **Visual Studio Insiders** e utilizam arquivos de solução no formato `.slnx`.

1. Extraia o ZIP completo para uma pasta local, como `Documentos` ou `Downloads`.
2. Abra o Visual Studio Insiders.
3. Selecione **Abrir um projeto ou uma solução**.
4. Navegue até a pasta do exercício desejado.
5. Abra o arquivo `.slnx` correspondente.
6. Aguarde o carregamento do projeto e a indexação dos arquivos.
7. Selecione a configuração `Debug` e a plataforma `x64`.
8. Execute pelo botão **Local Windows Debugger** ou pressione `F5`.

Quando uma pasta não possuir um arquivo `.slnx`, abra diretamente o arquivo `.vcxproj`. O Visual Studio carregará o projeto C++ a partir dessa configuração.

## Requisitos

Para abrir e compilar os projetos, é necessário ter:

- Visual Studio Insiders ou uma versão compatível do Visual Studio;
- workload **Desenvolvimento para Desktop com C++**;
- compilador MSVC;
- Windows SDK;
- suporte aos projetos C++ instalado pelo Visual Studio Installer.

Caso o Visual Studio informe que algum componente está ausente, abra o **Visual Studio Installer**, selecione a instalação utilizada e adicione o workload de desenvolvimento para Desktop com C++.

## Como Executar um Projeto

Cada pasta de exercício representa um projeto independente. Depois de abrir a solução:

1. No **Solution Explorer**, confirme qual projeto está definido como projeto de inicialização.
2. Clique com o botão direito no projeto desejado e selecione **Set as Startup Project**, se necessário.
3. Escolha `Debug` ou `Release`.
4. Selecione `x64` ou a plataforma disponível.
5. Pressione `Ctrl + F5` para executar sem depuração ou `F5` para executar com depuração.

Os executáveis e arquivos temporários são gerados automaticamente pelo Visual Studio durante a compilação. Eles não fazem parte do código necessário para compreender ou executar os exercícios.

## Observação sobre o Visual Studio Insiders

O Visual Studio Insiders pode apresentar diferenças de interface e suporte em relação à versão estável do Visual Studio. Caso o arquivo `.slnx` não seja reconhecido, tente abrir o `.vcxproj` localizado na mesma pasta do exercício.

Também é possível criar uma nova solução ou migrar o projeto para uma versão estável do Visual Studio, mantendo os arquivos `.cpp` e as configurações principais do projeto.

## Tecnologias Utilizadas

- C++
- Visual Studio Insiders
- MSVC
- Windows SDK
- Projetos `.slnx` e `.vcxproj`

## Objetivo

Este repositório tem como objetivo organizar a evolução nos estudos de C++, reunindo exercícios de fundamentos, ponteiros, recursividade, memoização e resolução de problemas algorítmicos.

## Autoria

Desenvolvido como parte dos estudos de C++.
