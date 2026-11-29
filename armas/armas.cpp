#include "armas.h"

arma::arma(short dano_arma, string nome_arma, string descricao_arma, short raridade_arma) 
    : dano_arma(dano_arma), nome_arma(nome_arma), descricao_arma(descricao_arma), raridade_arma(raridade_arma){}

// melees
melees::melees(short dano_arma, string nome_arma, string descricao_arma,  short raridade_arma, short peso_arma, short protecao_arma) 
    : arma(dano_arma, nome_arma, descricao_arma, raridade_arma) {
    this->peso_arma = peso_arma;
    this->protecao_arma = protecao_arma;
}

// soma das raridades: 21
const melees soco(2, "soco", "um soco, oq vc esperava?", 0, 0, 1);
const melees graveto(3, "graveto", "um graveto que vc encontrou no chão",8, 1, 3);
const melees cabo(5, "cabo", "um cabo de PC, isso doi...", 5, 2, 1);
const melees espada_de_brinquedo(6, "espada de brinquedo", "uma espada feita de plastico, porem ainda é meio dura",4, 3, 4);
const melees cano_de_metal(7, "cano de metal", "não derrube ao menos que vc queria q seus ouvidos explodam'", 3, 5, 7);
const melees gato(10, "gato", "um gato, ele prativamente ataca por vc",1, 9, 3);

// bullshit
bullshit::bullshit(short dano_arma, string nome_arma, string descricao_arma, short raridade_arma, short preco_bullshit_arma, short chance_overtime_arma, short dano_overtime_arma, short chance_stun_arma) 
    : arma(dano_arma, nome_arma, descricao_arma, raridade_arma) {
        this->preco_bullshit_arma = preco_bullshit_arma;
        this->chance_overtime_arma = chance_overtime_arma;
        this->dano_overtime_arma = dano_overtime_arma;
        this->chance_stun_arma = chance_stun_arma;
}

const bullshit tampa_de_garrafa(2, "tampa de garrafa", "uma tampa de garrafa um pouco afiada", 0, 1, 0, 0, 0);
const bullshit gato_bullshit(3, "gato", "tem chance de arranhar e causar sangramento no inimigo", 8, 2, 3, 0, 0);
const bullshit amendoim(1, "amendoim", "tem chance de causa alergia no inimigo", 5, 3, 40, 7, 20);
const bullshit caco_de_vidro(3, "caco de vidro", "alta chance de causar sangramento no inimigo", 4, 4, 70, 3, 0);
const bullshit areia(1, "areia", "tem chance de cegar o inimigo, fazendo ele ficar stunado", 3, 5, 20, 1, 55);
const bullshit raquete_eletrica(7, "raquete eletrica", "da um grande dano e tem chance de deixar o inimigo stunado", 1, 7, 70, 3, 80);

//rifles de precisão
rifle_de_precisao::rifle_de_precisao(short dano_arma, string nome_arma, string descricao_arma, short raridade_arma, short peso_arma, short precisao_arma)
    : arma(dano_arma, nome_arma, descricao_arma, raridade_arma) {
        this->peso_arma = peso_arma;
        this->precisao_arma = precisao_arma;
}

const rifle_de_precisao elastico(4, "elastico", "um elastico velho que vc achou na rua", 0, 5, 2);
const rifle_de_precisao besta_de_palito_de_dente(6, "besta de palito de dente", "uma besta que atira palitos de dente, meio obvio", 8, 9, 4);
const rifle_de_precisao catapulta_de_genga(8, "catapulta de jenga", "uma mini catapulta que joga peças de jenga",5, 6, 9);
const rifle_de_precisao estilingue_de_brita(11, "estilingue de brita", "um estilingue que... taca brita",3, 13, 6);
const rifle_de_precisao rpg_de_confete(15, "rpg de confete", "é um laçador de confetes, so que maior", 1, 15, 10);

// lixos
lixo::lixo(short dano_arma, string nome_arma, string descricao_arma, short raridade_arma, short protecao_arma, short poluicao_arma, short intoxicacao_arma) 
    : arma(dano_arma, nome_arma, descricao_arma, raridade_arma)  {
        this->protecao_arma = protecao_arma;
        this->poluicao_arma = poluicao_arma;
        this->intoxicacao_arma = intoxicacao_arma;
}

const lixo sacola_plastica(1, "sacola plastica", "uma sacola de supermercado comum",0, 1, 2, 2);
const lixo pilha(2, "pilha", "uma pilha estourada",8, 4, 5, 6);
const lixo placa_mae_velha(5, "placa mãe velha", "uma placa mãe velha pra cacete",5, 4, 8, 4);
const lixo escapamento_de_carro(8, "escapamento de carro", "um escapamento de um peugeout",3, 9, 9, 5);
const lixo hudson_hornet(11, "hudson hornet", "um carro",1, 13, 12, 7);


// getters
short arma::armaGetterDano() const {
    return dano_arma;
}

string arma::armaGetterNome() const {
    return nome_arma;
}

string arma::armaGetterDescicao() const {
    return descricao_arma;
}

short arma::armaGetterRaridade() const {
    return raridade_arma;
}

short melees::armaGetterPeso() const {
    return peso_arma;
}

short melees::armaGetterProtecao() const {
    return protecao_arma;
}

short bullshit::armaGetterPrecoBullshit() const {
    return preco_bullshit_arma;
}

short bullshit::armaGetterChanceOvertime() const {
    return chance_stun_arma;
}

short bullshit::armaGetterDanoOvertime() const {
    return dano_overtime_arma;
}

short bullshit::armaGetterChanceStun() const {
    return chance_stun_arma;
}

short rifle_de_precisao::armaGetterPeso() const {
    return peso_arma;
}

short rifle_de_precisao::armaGetterPrecisao() const {
    return precisao_arma;
}

short lixo::armaGetterProtecao() const {
    return protecao_arma;
}

short lixo::armaGetterPoluicao() const {
    return poluicao_arma;
}

short lixo::armaGetterIntoxicacao() const {
    return intoxicacao_arma;
}