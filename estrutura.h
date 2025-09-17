#ifndef  ESTRUTURA_H
#define ESTRUTURA_H

#include "requisicao.h"

typedef struct estrutura* Estrutura;

Estrutura create(void);
void destroy(Estrutura* e);
void inserir(Estrutura e, Requisicao* req);

Requisicao* remover(Estrutura e);

int get_size(Estrutura e);  

#endif
