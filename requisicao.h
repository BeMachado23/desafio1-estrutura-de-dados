#ifndef REQUISICAO_H
#define  REQUISICAO_H

typedef struct requisicao* Requisicao;

Requisicao criar_requisicao(const char* nome, int inscricao, const char* procedimento);

void libera (Requisicao req);
const char* get_nome(Requisicao req)

int get_inscricao(Requisicao req);

const char* get procedimento (Requisicao req);

#endif