typedef struct no{
    Requisicao* req;
    struct no* proximo
} No;

struct estrutura{
    No* inicio;
    No* fim;
    int tamanho;

};

Estrutura create(void){
    Estrutura e = (Estrutura) malloc(sizeof(struct estrutura));

    if(e != NULL){
        e->inicio = NULL
        e->fim = NULL
        e->tamanho = 0
    }
    return e;
}

void inserir(Estrutura e, Requisicao* req){

}

Requisicao* remover(Estrutura e){
    return NULL;
}

int get_size(Estrutura e){
    if(e == NULL)|{
        return 0;
    }
}

void destroy(Estrutura* e){

}