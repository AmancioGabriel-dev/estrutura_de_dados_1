#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "cofo.c"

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

void listar(Cofo *cofo) {
    int i;
    if (cofo == NULL || cofo->numItens == 0) {
        printf("  Colecao Vazia\n");
        return;
    }
    for (i = 0; i < cofo->numItens; i++) {
        Aluno *a = (Aluno *) cofo->item[i];
        printf("  [%d] Nome: %-20s  ID: %4d  Nota: %.2f\n", i + 1, a->nome, a->id, a->nota);
    }
}

int main() {
    Cofo *cofo = NULL;
    int opcao;

    do {
        printf("\n====== MENU TAD COLECAO ======\n");
        printf(" 1. Criar colecao\n");
        printf(" 2. Inserir tres alunos\n");
        printf(" 3. Listar colecao\n");
        printf(" 4. Consultar aluno (3 campos)\n");
        printf(" 5. Remover segundo elemento\n");
        printf(" 6. Esvaziar colecao\n");
        printf(" 7. Destruir colecao\n");
        printf(" 8. Demo completa automatica\n");
        printf(" 0. Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {

            case 1: {
                if (cofo != NULL) { printf("Colecao ja existe.\n"); break; }
                cofo = cofCreate(5);
                printf("Colecao criada (capacidade: 5).\n");
                break;
            }

            case 2: {
                Aluno *a1, *a2, *a3;
                if (cofo == NULL) {
                    printf("Crie a colecao primeiro.\n"); 
                    break; 
                }
                if (cofo->numItens + 3 > cofo->maxItens) {
                    printf("Sem espaco suficiente.\n");   
                    break; 
                }
                a1 = (Aluno*) malloc(sizeof(Aluno));
                a2 = (Aluno*) malloc(sizeof(Aluno));
                a3 = (Aluno*) malloc(sizeof(Aluno));
                strcpy(a1->nome, "Gabriel"); a1->id = 101; a1->nota = 7.75f;
                strcpy(a2->nome, "Rafael");  a2->id = 102; a2->nota = 8.57f;
                strcpy(a3->nome, "Camila");  a3->id = 103; a3->nota = 9.78f;
                cofInsert(cofo, a1);
                cofInsert(cofo, a2);
                cofInsert(cofo, a3);
                printf("Tres alunos inseridos.\n");
                break;
            }

            case 3: {
                if (cofo != NULL)
                    printf("--- Listagem (%d/%d) ---\n", cofo->numItens, cofo->maxItens);
                else
                    printf("--- Listagem (0/0) ---\n");
                listar(cofo);
                break;
            }

            case 4: {
                Aluno key;
                Aluno *r;
                if (cofo == NULL) { 
                    printf("Crie a colecao primeiro.\n"); 
                    break; 
                }
                printf("Nome: ");  
                scanf("%29s", key.nome);

                printf("ID: ");    
                scanf("%d",   &key.id);

                printf("Nota: ");  
                scanf("%f",   &key.nota);

                r = (Aluno*) cofoQuery(cofo, &key, cmpAluno);
                if (r) {
                    printf("Encontrado: Nome=%-20s  ID=%d  Nota=%.2f\n", r->nome, r->id, r->nota);
                } else {
                    printf("Elemento nao encontrado.\n");
                    break;
                }
            }

            case 5: {
                Aluno key;
                Aluno *rem;
                if (cofo == NULL || cofo->numItens < 2) { printf("Insira ao menos 2 elementos.\n"); break; }
                key = *((Aluno*) cofo->item[1]);
                rem = (Aluno*) cofoRemove(cofo, &key, cmpAluno);
                if (rem) { printf("Removido: %s\n", rem->nome); free(rem); }
                break;
            }

            case 6: {
                if (cofo == NULL) { 
                    printf("Crie a colecao primeiro.\n"); 
                    break; 
                }
                cofoEsvaziar(cofo);
                printf("Colecao esvaziada.\n");
                break;
            }

            case 7: {
                if (cofo == NULL) { 
                    printf("Nenhuma colecao ativa.\n"); 
                    break; 
                }
                cofDestroy(cofo);
                cofo = NULL;
                printf("Colecao destruida.\n");
                break;
            }

            case 8: {
                Aluno *a1, *a2, *a3, *rem;
                Aluno key;
                int i;

                printf("\n======= DEMO AUTOMATICA =======\n");

                if (cofo != NULL) { cofDestroy(cofo); cofo = NULL; }

                /* 1. Criar */
                cofo = cofCreate(5);
                printf("[1] Colecao criada.\n");

                /* 2. Inserir tres */
                a1 = (Aluno*) malloc(sizeof(Aluno));
                a2 = (Aluno*) malloc(sizeof(Aluno));
                a3 = (Aluno*) malloc(sizeof(Aluno));
                strcpy(a1->nome, "Gabriel"); a1->id = 101; a1->nota = 7.75f;
                strcpy(a2->nome, "Rafael");  a2->id = 102; a2->nota = 8.57f;
                strcpy(a3->nome, "Camila");  a3->id = 103; a3->nota = 9.78f;
                cofInsert(cofo, a1);
                cofInsert(cofo, a2);
                cofInsert(cofo, a3);
                printf("[2] Tres alunos inseridos.\n");

                /* 3. Listar */
                printf("[3] Listagem atual:\n");
                listar(cofo);

                /* 4. Consultar pelos 3 campos */
                strcpy(key.nome, "Rafael"); key.id = 102; key.nota = 8.57f;
                {
                    Aluno *r = (Aluno*) cofoQuery(cofo, &key, cmpAluno);
                    if (r != NULL)
                        printf("[4] Consulta (Rafael, 102, 8.57): Encontrado\n");
                    else
                        printf("[4] Consulta (Rafael, 102, 8.57): Nao encontrado\n");
                }

                /* 5. Remover segundo elemento */
                key = *((Aluno*) cofo->item[1]);
                rem = (Aluno*) cofoRemove(cofo, &key, cmpAluno);
                if (rem != NULL)
                    printf("[5] Segundo elemento removido: %s\n", rem->nome);
                else
                    printf("[5] Erro ao remover segundo elemento.\n");
                if (rem) free(rem);

                /* 6. Listar para validar integridade */
                printf("[6] Listagem apos remocao:\n");
                listar(cofo);

                /* 7. Esvaziar */
                for (i = 0; i < cofo->numItens; i++) free(cofo->item[i]);
                cofoEsvaziar(cofo);
                printf("[7] Colecao esvaziada.\n");

                /* 8. Listar vazia */
                printf("[8] Listagem apos esvaziar:\n");
                listar(cofo);

                /* 9. Destruir */
                cofDestroy(cofo);
                cofo = NULL;
                printf("[9] Colecao destruida.\n");
                printf("================================\n");
                break;
            }

            case 0:
                printf("Saindo...\n");
                break;

            default:
                printf("Opcao invalida.\n");
        }

    } while (opcao != 0);

    return 0;
}
