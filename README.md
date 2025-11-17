# Exemplo: Compilação Separada em C

Pequena demonstração de como separar **protótipos** (`.h`) e **implementações** (`.c`) usando `make` para automatizar a compilação. 

## Pré-requisitos
- Compilador C compatível com C11 (ex.: `gcc` ou `clang`)
- `make`

## Estrutura do Projeto
```
.
├── main.c          # Programa principal
├── soma.c/.h       # Função soma
├── subtrai.c/.h    # Função subtrai
├── multiplica.c/.h # Função multiplica
├── divisao.c/.h    # Função divisao
├── maximo.c/.h     # Função maximo
├── minimo.c/.h     # Função minimo
├── Makefile        # Regras de compilação
├── .gitignore      # Ignora artefatos de build
└── README.md       # Guia do projeto
```

## Como Compilar
```bash
make
```
Isso compila cada `.c` em um `.o` e depois gera o executável `main`.

## Como Executar
```bash
make run
```
Saída esperada:
```
s = 10
sub = -2
min = 7
max = 9
div = 2
mult = 81
```

## Como Limpar
```bash
make clean
```
Remove o executável e todos os objetos.





