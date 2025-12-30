#include <stdio.h>

#define MAX 100

typedef struct {
    int dados[MAX];
    int tamanho;
} Lista;

void inicializar(Lista *l) {
    l->tamanho = 0;
}

int inserir(Lista *l, int valor) {
    if (l->tamanho == MAX)
        return 0; 

    l->dados[l->tamanho++] = valor;
    return 1;
}

int inserirPosicao(Lista *l, int valor, int pos) {
    if (l->tamanho == MAX || pos < 0 || pos > l->tamanho)
        return 0;

    for (int i = l->tamanho; i > pos; i--)
        l->dados[i] = l->dados[i - 1];

    l->dados[pos] = valor;
    l->tamanho++;
    return 1;
}

int remover(Lista *l, int pos) {
    if (pos < 0 || pos >= l->tamanho)
        return 0;

    for (int i = pos; i < l->tamanho - 1; i++)
        l->dados[i] = l->dados[i + 1];

    l->tamanho--;
    return 1;
}

int buscar(Lista *l, int valor) {
    for (int i = 0; i < l->tamanho; i++)
        if (l->dados[i] == valor)
            return i;

    return -1;
}

void exibir(Lista *l) {
    for (int i = 0; i < l->tamanho; i++)
        printf("%d ", l->dados[i]);
    printf("\n");
}
