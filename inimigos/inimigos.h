// incompleto
#pragma once
#include "../util/util.h"

class inimigo {
    protected:
    // variaveis
    short dano_ini;
    short vida_inicial_ini;
    short vida_ini = vida_inicial_ini;
    short defesa_ini;
    short nivel_ini = 1;
    string nome_ini;
    string descricao_ini;
    short raridade_ini;
    short exp_drop_ini;

    bool debuff_de_dano_bool_ini = false;
    bool debuff_de_dano_porcentagem_bool_ini = false;
    short debuff_de_dano_ini;

    bool debuff_de_defesa_bool_ini = false;
    bool debuff_de_defesa_porcentagem_bool_ini = false;
    short debuff_de_defesa_ini;

    bool stunado_ini = false;
    
    public:
    // getters
    short inimigoGetterDano() const;
    short inimigoGetterVidaInicial() const;
    short inimigoGetterVida() const;
    short inimigoGetterDefesa() const;
    short inimigoGetterNivel() const;
    string inimigoGetterNome() const;
    string inimigoGetterDescricao() const;
    short inimigoGetterRaridade() const;
    short inimigoGetterExpDrop() const;
    bool inimigoGetterStunado() const;

    bool inimigoGetterDebuffDanoBool() const;
    bool inimigoGetterDebuffDanoPorcentagemBool() const;
    short inimigoGetterDebuffDano() const;

    bool inimigoGetterDebuffDefesaBool() const;
    bool inimigoGetterDebuffDefesaPorcentagemBool() const;
    short inimigoGetterDebuffDefesa() const;

    virtual short inimigoOvertimeGetterChanceOvertime() const;
    virtual short inimigoOvertimeGetterDanoOvertime() const;

    virtual short inimigoBossGetterChanceAtaqueSecundario() const;
    virtual short inimigoBossGetterDanoAtaqueSecundario() const;
    virtual short inimigoBossGetterAtaqueSecundarioChanceOvertime() const;
    virtual short inimigoBossGetterAtaqueSecundarioDanoOvertime() const;
    virtual short inimigoBossGetterChanceStun() const;
    virtual short inimigoBossGetterChanceDesviar() const;
    virtual short inimigoBossGetterChanceDefender() const;
    virtual short inimigoBossGetterEscudo() const;
    
    // setters
    void inimigoSetterDano(short valor);
    void inimigoSetterVidaInicial(short valor);
    void inimigoSetterVida(short valor);
    void inimigoSetterDefesa(short valor);
    void inimigoSetterNivel(short valor);
    void inimigoSetterExpDrop(short valor);

    void inimigoSetterDebuffDanoBool(bool valor);
    void inimigoSetterDebuffDanoPorcentagemBool(bool valor);
    void inimigoSetterDebuffDano(short valor);

    void inimigoSetterDebuffDefesaBool(bool valor);
    void inimigoSetterDebuffDefesaPorcentagemBool(bool valor);
    void inimigoSetterDebuffDefesa(short valor);
    
    void inimigoSetterStunado(bool valor);
    void atualizarDadosInimigos(inimigo& ini);
    
    virtual void inimigoOvertimeSetterChanceOvertime(short valor);
    virtual void inimigoOvertimeSetterDanoOvertime(short valor);

    virtual void inimigoBossSetterChanceAtaqueSecundario(short valor);
    virtual void inimigoBossSetterDanoAtaqueSecundario(short valor);
    virtual void inimigoBossSetterChanceAtaqueSecundarioOvertime(short valor);
    virtual void inimigoBossSetterDanoAtaqueSecundarioOvertime(short valor);
    virtual void inimigoBossSetterChanceStun(short valor);
    virtual void inimigoBossSetterChanceDesviar(short valor);
    virtual void inimigoBossSetterChanceDefender(short valor);
    virtual void inimigoBossSetterEscudo(short valor);


    // ações
    void inimigoAtacar();
    void inimigoMorrer();

    // clone
    virtual std::unique_ptr<inimigo> cloneInimigo() const;
    virtual ~inimigo() = default;

    //outros
    void arrumarListaDeInimigosPorRaridade();

    inimigo(short dano_ini, short vida_ini, short defesa_ini, string nome_ini, string descricao_ini, 
        short raridade_ini, short exp_drop_ini);
};

class inimigo_overtime : public inimigo {
    protected:
    short chance_dano_overtime_ini;
    short dano_overtime_ini;

    public:
    // getters
    short inimigoOvertimeGetterChanceOvertime() const override;
    short inimigoOvertimeGetterDanoOvertime() const override;

    // setters
    void inimigoOvertimeSetterChanceOvertime(short valor) override;
    void inimigoOvertimeSetterDanoOvertime(short valor) override;

    // outros
    inimigo_overtime(short dano_ini, short vida_ini, short defesa_ini, string nome_ini, string descricao_ini, 
        short raridade_ini, short exp_drop_ini, short chance_dano_overtime_ini, short dano_overtime_ini);
};

extern const inimigo rx_580;
extern const inimigo mendigo;
extern const inimigo normie;
extern const inimigo_overtime furry;
extern const inimigo_overtime cortador_de_garama;
extern const inimigo_overtime rato;

std::vector<std::unique_ptr<inimigo>> lista_inimigos;

class inimigo_boss : public inimigo_overtime {
    private:
    struct ataque_secundario_ini{
        short chance_ataque_secundario_ini;
        short dano_ataque_secundario_ini;
        short ataque_secundario_chance_overtime_ini;
        short ataque_secundario_dano_overtime_ini;
    } ataque_sec_ini;

    short chance_de_stun_ini;
    short chance_de_desviar_ini;
    short chance_de_defender_ini;
    short escudo_ini;
    
    public:
    // getters
    short inimigoBossGetterChanceAtaqueSecundario() const override;
    short inimigoBossGetterDanoAtaqueSecundario() const override;
    short inimigoBossGetterAtaqueSecundarioChanceOvertime() const override;
    short inimigoBossGetterAtaqueSecundarioDanoOvertime() const override;
    short inimigoBossGetterChanceStun() const override;
    short inimigoBossGetterChanceDesviar() const override;
    short inimigoBossGetterChanceDefender() const override;
    short inimigoBossGetterEscudo() const override;

    // setters
    void inimigoBossSetterChanceAtaqueSecundario(short valor) override;
    void inimigoBossSetterDanoAtaqueSecundario(short valor) override;
    void inimigoBossSetterChanceAtaqueSecundarioOvertime(short valor) override;
    void inimigoBossSetterDanoAtaqueSecundarioOvertime(short valor) override;
    void inimigoBossSetterChanceStun(short valor) override;
    void inimigoBossSetterChanceDesviar(short valor) override;
    void inimigoBossSetterChanceDefender(short valor) override;
    void inimigoBossSetterEscudo(short valor) override;

    // ações
    void determinarAcaoBoss(inimigo& boss);
    void stunarIni(inimigo_boss& boss);
    void defenderIni(inimigo_boss& boss);
    void tipoDeAtaque(inimigo_boss& boss);
    void ataqueSecundario(inimigo_boss& boss);

    inimigo_boss (short dano_ini, short vida_ini, short defesa_ini, string nome_ini, string descricao_ini, 
        short raridade_ini, short exp_drop_ini, short chance_dano_overtime_ini, short dano_overtime_ini, 
        ataque_secundario_ini ataque_sec_ini, short chance_de_estun_ini, short chance_de_desviar_ini, 
        short chance_de_defender_ini, short escudo_ini);
};

extern const inimigo_boss trator;
extern const inimigo_boss jare;
extern const inimigo_boss idk;