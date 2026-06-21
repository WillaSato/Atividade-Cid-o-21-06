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

void exibir(Fila *f){
	
	if (estaVazia(f)){
		printf("Fila vazia\n");
		printf("Tamanho: %d\n", f->tamanho);
		return;
	}
	
    struct Nodo *aux;

    aux = f->frente;

    while(aux != NULL)
    {
        printf("%d\n", aux->dado);
        aux = aux->proximo;
    }
    
    printf("Tamanho: %d\n", f->tamanho);
}


int main(){
	
	Fila queue;
	inicializar(&queue);
	exibir(&queue);
	return 0;
}
