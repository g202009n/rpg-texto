#pragma once
#include "../util/util.h"
#include "../armas/armas.h"
#include "../inimigos/inimigos.h"
#include <memory>

enum Classe {silly = 0, random_bullshit = 1, sniper = 2, indeciso = 3};

class protogen {
    private:

    // variaveis
    string nome_proto;
    short vida_inicial_proto;
    short vida_proto;
    short escudo_proto;
    short agilidade_proto;
    short nivel_proto = 1;
    Classe classe;
    short variavel_classe;

    arma *arma_equipada = nullptr;
    string *armadura_equipada = nullptr;
    short tamanho_mochila = 5;
    // std::vector</*colocar items*/> mochila(); // .resize()
    std::vector<bullshit> bullshit_bag;
    
    bool dano_overtime_bool_proto = false;
    short dano_overtime_proto;
    
    bool cura_overtime_bool_proto = false;
    bool cura_overtime_procentagem_bool_proto = false;
    short cura_overtime_proto;

    bool dano_extra_bool_proto = false;
    bool dano_extra_porcentagem_bool_proto = false;
    short dano_extra_proto;
    
    bool escudo_extra_bool_proto  = false;
    short escudo_extra_proto;
    
    bool reducao_de_dano_bool_proto = false;
    bool reduca_de_dano_porcentagem_bool_proto = false;
    short reducao_de_dano_proto;
    
    short exp = 0;
    bool stunado_proto = false;
    bool defender_proto = false;
    
    short inimigos_abatidos = 0;
    std::unique_ptr<inimigo> inimigo_atual;

    
    public:
    // getters
    string protogenGetterNome() const;
    short protogenGetterVidaInicial() const;
    short protogenGetterVida() const;
    short protogenGetterEscudo() const;
    short protogenGetterAgilidade() const;
    short protogenGetterNivel() const;
    Classe protogenGetterClasse() const;
    arma* protogenGetterArma() const;
    short protogenGetterVariavelClasse() const;
    short protogenGetterTamanhoMochila() const;
    string protogenGetterArmadura() const;
    
    bool protogenGetterDanoOvertimeBoll() const;
    short protogenGetterProtoDanoOvertime() const;
    
    bool protogenGetterCuraOvertimeBool() const;
    bool protogenGetterCuraOvertimePorcentagemBool() const;
    short protogenGetterCuraOvertime() const;

    bool protogenGetterDanoExtraBool() const;
    bool protogenGetterDanoExtraPorcentagemBool() const;
    short protogenGetterDanoExtra() const;
    
    bool protogenGetterEscudoExtraBool() const;
    short protogenGetterEscudoExtra() const;
    
    bool protogenGetterReducaoDanoBool() const;
    bool protogenGetterReducaoDanoPorcentagemBool() const;
    short protogenGetterReducaoDano() const; 
    
    inimigo protogenGetterInimigoAtual() const;
    short protogenGetterInimigosDerrotados() const;
    bool protogenGetterStunado() const;
    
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
    
    void protogenSetterDanoOvertimeBool(bool valor);
    void protogenSetterDanoOvertime(short valor);

    void protogenSetterCuraOvertimeBool(bool valor);
    void protogenSetterCuraOvertimePorcentagemBool(bool valor);
    void protogenSetterCuraOvertime(short valor);

    void protogenSetterDanoExtraBool(bool valor);
    void protogenSetterDanoExtraPorcentagemBool(bool valor);
    void protogenSetterDanoExtra(short valor);

    void protogenSetterEscudoExtraBool(bool valor);
    void protogenSetterEscudoExtra(short valor);
    
    void protogenSetterReducaoDanoBool(bool valor);
    void protogenSetterReducaoDeDanoPorcentagemBool(bool valor);
    void protogenSetterReducaoDano(short valor);
    
    void protogenSetterStunado(short valor);
    void setterInimigoAtual(inimigo *ini);

    void protogenMochilaSetter(short posicao, string item);

    // ações
    void protogenBater(const arma *arm, inimigo *ini);
    void protogenDefender();
    void protogenInspecionarPersonagem();
    void protogenInspecionarInimigo(const inimigo *ini);
    void protogenPegarArma(arma arm);
    void protogenPegarArmadura(/*colocar armadura*/);
    void protogenUsarItem();
    void protogenInspecionarItem(/*colocar item*/);
    void protogenPegarItem();
    void protogenDescartarItem();
    void protogenSubirDeNivel();
    void protogenFugir();
    void protogenMorrer();

    // outros
    static protogen escolherClasse();
    void randomizarInimigo(inimigo& ini);

    protogen(string nome, short vida_inicial, short escudo, short agilidade_proto, Classe classe, short variavel_classe, arma *arma_equipada);
};