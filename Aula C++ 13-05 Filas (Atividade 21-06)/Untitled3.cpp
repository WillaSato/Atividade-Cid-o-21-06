#include <stdio.h>
#include <stdlib.h>
 
typedef struct Nodo {
    int dado;
    struct Nodo *proximo;
} Nodo;
 
 
typedef struct {
    Nodo *frente;  
    Nodo *fim;     
    int   tamanho;
} Fila;
 
void inicializar(Fila *f) {
    f->frente   = NULL;
    f->fim      = NULL;
    f->tamanho  = 0;
}
 
int estaVazia(Fila *f) {
    return f->frente == NULL;
}

void enfileirar(Fila *f, int valor){
	struct Nodo *novo;
	novo = (struct Nodo*) malloc(sizeof(struct Nodo));
	
	novo->dado = valor;
	novo->proximo = NULL;
	
	if(f->fim == NULL){
		f->fim = novo;
		f->frente = novo;
		f->tamanho++;
	} else{
		f->fim->proximo = novo;
		f->fim = novo;
		f->tamanho++;
	}
}

void desenfileirar (Fila *f){
	if(f->frente == NULL)
    {
        printf("Fila vazia!\n");
        return;
    }
    
    struct Nodo *temp;
    int tempVal;

    temp = f->frente;
    tempVal = f->frente->dado;
    
    f->frente = f->frente->proximo;

    if(f->frente == NULL)
        f->fim = NULL;

    free(temp);
    f->tamanho--;
    printf("Removido: %d | ", tempVal);
    if(f->fim == NULL){
    	printf("fila vazia\n");
	}
	else{
		printf("front=%d rear=%d | tamanho: %d\n", f->frente->dado, f->fim->dado, f->tamanho);
	}
}

void exibir(Fila *f){
	
	if (estaVazia(f)){
		printf("Fila vazia\n");
		printf("Tamanho: %d\n", f->tamanho);
		return;
	}
	
    struct Nodo *aux;

    aux = f->frente;

	printf("[FRENTE] ");

    while(aux != NULL)
    {
        printf("%d ", aux->dado);
        aux = aux->proximo;
    }
    
    printf("[FIM]\n");
    
    printf("Tamanho: %d\n", f->tamanho);
}


int main(){
	
	Fila queue;
	inicializar(&queue);
	enfileirar(&queue, 10);
	exibir(&queue);
	enfileirar(&queue, 20);
	exibir(&queue);
	enfileirar(&queue, 30);
	exibir(&queue);
	enfileirar(&queue, 40);
	exibir(&queue);
	enfileirar(&queue, 50);
	exibir(&queue);
	desenfileirar(&queue);
	desenfileirar(&queue);
	desenfileirar(&queue);
	desenfileirar(&queue);
	desenfileirar(&queue);
	desenfileirar(&queue);
	return 0;
}
