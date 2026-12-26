#pragma once
#include "../util/util.h"

enum tipo {cura = 0, defesa = 1, ataque = 2, debuff = 3};

class item {
    protected:
    tipo tipo_item;
    string nome_item;
    string descricao_item;
    string acao_item;
    bool porcentagem_bool_item;

    public:
    // getters
    virtual string itemGetterNome() const;
    virtual string itemGetterDescricao() const;
    virtual string itemGetterAcao() const;
    virtual tipo itemGetterTipo() const;
    virtual bool itemGetterPorcentagemBool() const;
    
    virtual short itemGetterCura() const;
    virtual short itemGetterCuraOvertime() const;
    virtual short itemGetterEscudoExtra() const;
    virtual short itemGetterRecucaoDeDano() const;
    virtual short itemGetterDanoExtra() const;
    virtual short itemGetterDebuffDanoInimigo() const;
    virtual short itemGetterDebuffDefesaInimigo() const;
  
    // outros
    virtual std::unique_ptr<item> clonarItem() const;
    
    virtual void usarItem();
    
    virtual ~item() = default;
    
    item(tipo tipo_de_item, string nome_item, string descricao_item, string acao_item,bool porcetagem_bool_item);
};

class item_cura : public item {
    protected:
    short cura_item;
    short cura_overtime_item;

    public:
    // getters
    virtual short itemGetterCura() const override;
    virtual short itemGetterCuraOvertime() const override;

    item_cura(tipo tipo_item, string nome_item, string descricao_item, string acao_item, bool porcetagem_bool_item, short cura_item, short cura_overtime_item);
};

class item_defesa : public item {
    protected:
    short escudo_extra_item;
    short reducao_dano_item;

    public:
    // getters
    virtual short itemGetterEscudoExtra() const override;
    virtual short itemGetterRecucaoDeDano() const override;

    item_defesa(tipo tipo_item, string nome_item, string descricao_item, string acao_item, bool porcetagem_bool_item, short escudo_extra_item, short reducao_dano_item);
};

class item_ataque : public item {
    protected:
    short dano_extra_item;

    public:
    // getters
    virtual short itemGetterDanoExtra() const override;

    item_ataque(tipo tipo_item, string nome_item, string descricao_item, string acao_item, bool porcetagem_bool_item, short dano_extra_item);
};

class item_debuff : public item {
    protected:
    short debuff_dano_inimigo_item;
    short debuff_defesa_inimigo_item;

    public:
    // getters
    virtual short itemGetterDebuffDanoInimigo() const override;
    virtual short itemGetterDebuffDefesaInimigo() const override;

    item_debuff(tipo tipo_item, string nome_item, string descricao_item, string acao_item, bool porcetagem_bool_item, short debuff_dano_inimigo_item, short debuff_defesa_inimigo_item);
};