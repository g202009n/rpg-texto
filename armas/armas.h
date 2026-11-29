#pragma once
#include "../util/util.h"

class arma {
    protected:
    short dano_arma;
    string nome_arma;
    string descricao_arma;
    short raridade_arma;

    public:
    // getters
    virtual short armaGetterDano();
    virtual string armaGetterNome();
    virtual string armaGetterDescicao();
    virtual short armaGetterRaridade();
        
    arma() = default; // criado apenas para conseguir declara arma na hora de escolher a classe
    arma(short dano_arma, string nome_arma, string descricao_arma, short raridade_arma);
};

class melees : public arma {
    private:
    short peso_arma;
    short protecao_arma;

    public:

    // getters
    short armaGetterPeso();
    short armaGetterProtecao();
        
    melees (short dano_arma, string nome_arma, string descricao_arma, short raridade_arma, short peso_arma, short protecao_arma);
};

extern const melees soco;
extern const melees graveto;
extern const melees espada;
extern const melees cano_de_metal;
extern const melees gato;

class bullshit : public arma {
    private:
    short preco_bullshit_arma;
    short chance_overtime_arma;
    short dano_overtime_arma;
    short chance_stun_arma;

    public:

    //getters
    short armaGetterPrecoBullshit();
    short armaGetterChanceOvertime();
    short armaGetterDanoOvertime();
    short armaGetterChanceStun();

    bullshit(short dano_arma, string nome_arma, string _arma, short raridade_arma, short preco_bullshit_arma, short chance_overime_arma, short dano_overtime_arma, short chance_stun_arma);
};

extern const bullshit tampa_de_garrafa;
extern const bullshit gato_bullshit;
extern const bullshit amendoin;
extern const bullshit caco_de_vidro;
extern const bullshit areia;
extern const bullshit raquete_eletrica;

class rifle_de_precisao : public arma {
    private:
    short peso_arma;
    short precisao_arma;

    public:

    // getters
    short armaGetterPeso();
    short armaGetterPrecisao();

    rifle_de_precisao(short dano_arma, string nome_arma, string descricao_arma, short raridade_arma, short peso_arma, short precicao_arma);
};

extern const rifle_de_precisao elastico;
extern const rifle_de_precisao besta_de_palito_de_dente;
extern const rifle_de_precisao catapulta_de_genga;
extern const rifle_de_precisao estilingue_de_brita;
extern const rifle_de_precisao rpg_de_confete;

class lixo : public arma {
    private:
    short protecao_arma;
    short poluicao_arma;
    short intoxicacao_arma;

    public:

    // getters
    short armaGetterProtecao();
    short armaGetterPoluicao();// quanto ganha após sair de combate
    short armaGetterIntoxicacao();

    lixo(short dano_arma, string nome_arma, string descricao_arma, short raridade_arma, short protecao_arma, short poluicao_arma, short intoxicacao_arma);
};

extern const lixo sacola_plastica;
extern const lixo pilha;
extern const lixo placa_mae_velha;
extern const lixo escapamento_de_carro;
extern const lixo hudson_hornet;