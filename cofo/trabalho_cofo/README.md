# TAD Coleção — Trabalho de Estrutura de Dados 1

Implementação de um Tipo Abstrato de Dados (TAD) genérico chamado **Coleção**, capaz de armazenar qualquer tipo de dado via ponteiros `void*`.

## Estrutura do projeto

```
trabalho_cofo/
├── cofo.h      # Definição do struct e protótipos das funções
├── cofo.c      # Implementação do TAD Coleção
└── main.c      # Menu interativo e demo de uso com struct Aluno
```

## TAD Coleção

A coleção é implementada como um **vetor dinâmico de ponteiros genéricos**, com capacidade máxima definida na criação.

```c
typedef struct _cofo_ {
    int    maxItens;  // capacidade máxima
    int    numItens;  // quantidade atual de elementos
    void **item;      // vetor de ponteiros genéricos
} Cofo;
```

## Funções disponíveis

| Função | Descrição | Retorno |
|---|---|---|
| `cofCreate(maxItens)` | Cria e aloca a coleção | `Cofo*` ou `NULL` |
| `cofDestroy(cofo)` | Libera a memória da coleção | `1` sucesso, `0` erro |
| `cofInsert(cofo, elm)` | Insere um elemento | `1` sucesso, `0` cheio/erro |
| `cofoQuery(cofo, key, cmp)` | Busca um elemento por comparação | `void*` encontrado ou `NULL` |
| `cofoRemove(cofo, key, cmp)` | Remove e retorna um elemento | `void*` removido ou `NULL` |
| `cofoEsvaziar(cofo)` | Zera o contador de itens | `1` sucesso, `0` erro |

### Função de comparação

`cofoQuery` e `cofoRemove` recebem um ponteiro de função com assinatura:

```c
int (*cmp)(void *key, void *elemento)
```

Deve retornar `1` se os elementos forem considerados iguais, `0` caso contrário.

## Exemplo de uso (struct Aluno)

```c
typedef struct {
    char  nome[30];
    int   id;
    float nota;
} Aluno;

int cmpAluno(void *key, void *elem) {
    Aluno *k = (Aluno *) key;
    Aluno *e = (Aluno *) elem;
    if (strcmp(k->nome, e->nome) == 0 && k->id == e->id && k->nota == e->nota)
        return 1;
    return 0;
}
```

## Menu interativo

O programa oferece um menu com as seguintes opções:

```
1. Criar colecao
2. Inserir tres alunos
3. Listar colecao
4. Consultar aluno (3 campos)
5. Remover segundo elemento
6. Esvaziar colecao
7. Destruir colecao
8. Demo completa automatica
0. Sair
```

A opção **8 (Demo completa)** executa automaticamente a sequência exigida pelo enunciado:

1. Cria a coleção
2. Insere três alunos (Gabriel, Rafael, Camila)
3. Lista os elementos
4. Consulta Rafael pelos 3 campos (nome, id, nota)
5. Remove o segundo elemento inserido (Rafael)
6. Lista novamente para validar a integridade do vetor
7. Esvazia a coleção
8. Lista (exibe "Colecao Vazia")
9. Destrói a coleção

## Compilação

```bash
gcc -Wall -Wextra -g3 main.c -o output/main.exe
```

> `main.c` já inclui `cofo.c` diretamente via `#include "cofo.c"`, portanto apenas um arquivo precisa ser passado ao compilador.

## Observações

- A coleção **não gerencia** a memória dos elementos inseridos. É responsabilidade do usuário liberar os dados com `free()` antes de esvaziar ou destruir a coleção.
- A busca por `cofoQuery` percorre o vetor linearmente — complexidade O(n).
- Após `cofoRemove`, o vetor é compactado (shift à esquerda) mantendo a ordem de inserção.
