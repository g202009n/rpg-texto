#pragma once
#include "../util/util.h"
#include <vector>

class inimigo;
class arma;
class bullshit;

enum Classe {silly = 0, random_bullshit = 1, sniper = 2, indeciso = 3};

class protogen {
    private:

    // variaveis
    string nome_proto;
    short vida_inicial_proto;
    short vida_proto;
    short escudo_proto;
    short agilidade;
    short nivel_proto;
    Classe classe;
    short variavel_classe;

    arma *arma_equipada = nullptr;
    string *armadura_equipada;
    short tamanho_mochila = 5;
    // std::vector</*colocar items*/> mochila(); // .resize()
    std::vector<bullshit> bullshit_bag;
    // reserver 3 de espaço
    short exp = 0;

    short inimigos_abatidos = 0;
    inimigo *inimigo_atual = nullptr;

    public:
    // getters
    string protogenGetterNome() const;
    short protogenGetterVidaInicial() const;
    short protogenGetterVida() const;
    short protogenGetterEscudo() const;
    short protogenGetterAgilidade() const;
    short protogenGetterNivel() const;
    Classe protogenGetterClasse() const;
    short protogenGetterVariavelClasse() const;
    short protogenGetterTamanhoMochila() const;
    string protogenGetterArma() const;
    string protogenGetterArmadura() const;
    inimigo protogenGetterInimigoAtual() const;
    short protogenGetterInimigosDerrotados() const;

    void protogenPrint() const;
    void protogenMochilaPrint() const;
    void protogenBullshitBagPrint() const;

    // setters
    void protogenSetterVidaInicial(short valor);
    void protogenSetterVida(short valor);
    void protogenSetterEscudo(short valor);
    void protogenSetterAgilidade(short valor);
    void protogenSetterNivel(short valor);
    void protogenSetterVariavelClasse(short valor);
    void protogenSetterArma(/*colocar arma aqui*/);
    void protogenSetterArmadura(/*colocar armadura aqui*/);
    void setterInimigoAtual(inimigo *ini);

    void protogenMochilaSetter(short posicao, string item);

    // ações
    void protogenBater(const arma *arma_equipada, inimigo *ini);
    short protogenDefender(short escudo, short nivel, char classe, short variavel_classe /*colocar arma aqui*/);
    void protogenInspecionarPersonagem();
    void protogenInspecionarInimigo(inimigo& ini);
    void protogenUsarItem();
    void protogenPegarArma(/*colocar arma*/);
    void protogenPegarArmadura(/*colocar armadura*/);
    void protogenPegarItem();
    void protogenDescartarItem();
    void protogenInspecionarItem(/*colocar item*/);
    void protogenSubirDeNivel(inimigo& ini);
    void protogenFugir();

    // outros
    static protogen escolherClasse();
    void randomizarInimigo(inimigo& ini);

    protogen(string nome, short vida_inicial, short escudo, short agilidade, Classe classe, short variavel_classe, arma *arma_equipada);
};