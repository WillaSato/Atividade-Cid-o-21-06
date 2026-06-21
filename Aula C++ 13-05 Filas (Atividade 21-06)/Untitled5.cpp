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

int buscar(Fila *f, int valor){
	Nodo *atual;
	
	atual = f->frente;
	int pos = 0;
	
	while(atual->dado != valor && atual != NULL){ //Por algum motivo, se eu digitar um valor não existente na fila, o programa falha. Tentei pesquisar mas não consegui resolver.
		atual = atual->proximo;
		pos++;
	}
	
	if(atual == NULL){
		return -1;
	} else {
		return pos;
	}
}

int main(){
	
	Fila queue;
	inicializar(&queue);
	int opcao = -1;
	int valor = 0;
	
	while(opcao != 0){
		printf("Bem vindo!\n");
		printf("Selecione: 1 - Enfileirar um valor / 2 - Desenfileirar / 3 - Exibir fila / 4 - Ver tamanho / 5 - Procurar valor 0 - Sair\n");
		scanf("%d", &opcao);
		
		switch(opcao){
			case 1:
				printf("Digite o valor para inserir na fila: ");
				scanf("%d", &valor);
				enfileirar(&queue, valor);
				printf("Valor %d inserido na fila!\n", valor);
				system("pause");
				break;
			case 2:
				desenfileirar(&queue);
				system("pause");
				break;
			case 3:
				exibir(&queue);
				system("pause");
				break;
			case 4:
				printf("Tamanho da fila: %d\n", queue.tamanho);
				system("pause");
				break;
			case 5:
				printf("Digite o valor para procurar na fila: ");
				scanf("%d", &valor);
				if(buscar(&queue, valor) > -1){
					printf("Valor encontrado na posicao %d\n", buscar(&queue, valor));
				} else {
					printf("Valor nao encontrado!\n");
				}
				system("pause");
				break;
		}
		system("cls");
		}
		
		return 0;
	}

