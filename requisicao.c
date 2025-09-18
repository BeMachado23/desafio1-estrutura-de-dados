struct requisicao {
    char nome[41];
    int inscricao;
    char procedimento[10];
};

Requisicao cria_requisicao(const char* nome, int inscricao, const char* procedimento){
    Requisicao req = (Requisicao) malloc(sizeof(struct requisicao))
    if (req != NULL){
        strncpy(req->nome, nome 40);
        req->nome[40] =`\0`;
        req->inscricao = inscricao;
        strncpy(req->procedimento, procedimento, 10);
        req->inscricao[10] = `0`
    }
    return req;
}
