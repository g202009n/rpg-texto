#include "itens.h"
#include "../proto/proto.h"
#include "../armas/armas.h"
#include "../inimigos/inimigos.h"
#include <memory>

protogen p = protogen::escolherClasse();

item::item(tipo tipo_item, string nome_item, string descricao_item, string acao_item,bool porcetagem_bool_item)
    : tipo_item(tipo_item), nome_item(nome_item), descricao_item(descricao_item), acao_item(acao_item), porcentagem_bool_item(porcetagem_bool_item) {};

item_cura::item_cura(tipo tipo_item, string nome_item, string descricao_item, string acao_item, bool porcetagem_bool_item, short cura_item, short cura_overtime_item) 
    : item(tipo_item, nome_item, descricao_item, acao_item, porcetagem_bool_item), cura_item(cura_item), cura_overtime_item(cura_overtime_item) {}

item_defesa::item_defesa(tipo tipo_item, string nome_item, string descricao_item, string acao_item, bool porcetagem_bool_item, short escudo_extra_item, short reducao_dano_item) 
    : item(tipo_item, nome_item, descricao_item, acao_item,porcetagem_bool_item), escudo_extra_item(escudo_extra_item), reducao_dano_item(reducao_dano_item) {}

item_ataque::item_ataque(tipo tipo_item, string nome_item, string descricao_item, string acao_item, bool porcetagem_bool_item, short dano_extra_item) 
    : item(tipo_item, nome_item, descricao_item, acao_item,porcetagem_bool_item), dano_extra_item(dano_extra_item) {}

item_debuff::item_debuff(tipo tipo_item, string nome_item, string descricao_item, string acao_item, bool porcetagem_bool_item, short debuff_dano_inimigo_item, short debuff_defesa_inimigo_item) 
    : item(tipo_item, nome_item, descricao_item, acao_item,porcetagem_bool_item), debuff_dano_inimigo_item(debuff_dano_inimigo_item), debuff_defesa_inimigo_item(debuff_defesa_inimigo_item) {}

const item_cura ram(cura, "ram", "yumyyy >w<\n(recupera a vida totalmente)", "você come a ram (o Sam Altman está bravo com você)", true, 100, 0);
const item_cura controle(cura, "controle", "quem caralhos gosta disso?\n(recupera -25 de vida :3)", "você quebra o controle na sua cabeça",false, -25, 0);
const item_cura pedaco_de_porta(cura, "pedaço de porta", "madeira, que delicia >w<\nrecupera 20 de vida, porem tira 5 depois", "você come o pedaço de porta, é crocante",false, 20, -5);
const item_cura cola_bastao(cura, "cola bastão", "isso te lembra da sua infancia, so que você ainda come isso, então isso não faz o menor sentido\n(recupera 25% da sua vida)", "você bota a cola na boca, engole, agora sua boca ta colada, parabens",true, 25, 0);
const item_defesa travesseiro(defesa, "travesseiro", "um travesseiro bem fofo\n(da 5 de escudo e 7 de redução de dano)", "você coloca o travesseiro em baixo da sua camisa", false, 5, 7);
const item_defesa porta_de_madeira(defesa, "porta de C6H10O5 (madeira)", "uma porta de madeira para ser usada em lugares que portas de madeiras não deveriam ser usadas\n(reduz o dano em 95%", "você coloca a porta na sua frente", true, 0, 95);
const item_ataque cadeira_de_rodas_com_extintor(ataque, "cadeira de rodas com um extintor", "aumenta a sua velocidade na hora do ataque, obviamente dando mais dano\n(60% de dano extra no seu proximo ataque)", "",true, 60);
const item_ataque tocador_de_fitas(ataque, "tocador de fitas", "so tem uma fita com o titulo de \"Circus (Sigma R.M.F.A.U. Live DJ Mix Nuclear Option Hype and Aura Edition)\"\n(99% de dano extra no seu proximo ataque)", "você bota a musica pra toca, o tocador de fita quebro em 3 segundos", true, 99);
const item_ataque polvora_de_alta_qualidade(ataque, "polvora de ALTA QUALIDADE", "uma polvora com uma qualidade altissima(mente duvidosa)\n(35% de dano extra no seu proximo ataque)", "você cheira a polvora", true, 35);
const item_debuff moeda(debuff, "moeda", "deixa o inimigo com pedo achando que você tem um revolver verde\n(o inimigo perde 2 de dano e 3 de defesa)", "você pega a moeda, o inimgo fica com medo, você engole a moeda", false, 2, 3);
const item_debuff escova_de_dente(debuff, "escova de dente (na vdd é uma escova de privada)", "ta cheio de cloro\n(diminui o dano do inimigo em 30% e o escudoe em 40%", "você taca a escova de den- privada na cara do seu inimigo",true, 30, 40);
const item_debuff acido(debuff, "suco :3", "isso deve derrete metal, mas tem um gosto bom\n(tira 50% da defesa do inimigo)", "você pensa em da um gole, so que o inimigo pega da sua mãe e toma a garrafa inteira", true, 0, 50);

string item::itemGetterNome() const {
    return nome_item;
}

string item::itemGetterDescricao() const {
    return descricao_item;
}

string item::itemGetterAcao() const {
    return acao_item;
}

tipo item::itemGetterTipo() const {
    return tipo_item;
}

bool item::itemGetterPorcentagemBool() const {
    return porcentagem_bool_item;
}

short item_cura::itemGetterCura() const {
    return cura_item;
}

short item_cura::itemGetterCuraOvertime() const {
    return cura_overtime_item;
}

short item_defesa::itemGetterEscudoExtra() const {
    return escudo_extra_item;
}

short item_defesa::itemGetterRecucaoDeDano() const {
    return reducao_dano_item;
}

short item_ataque::itemGetterDanoExtra() const {
    return  dano_extra_item;
}

short item_debuff::itemGetterDebuffDanoInimigo() const {
    return debuff_dano_inimigo_item;
}

short item_debuff::itemGetterDebuffDefesaInimigo() const {
    return debuff_dano_inimigo_item;
}

std::unique_ptr<item> item::clonarItem() const {
    return std::make_unique<item> (*this);
}

void item::usarItem(std::unique_ptr<inimigo > ini) {
    short porcentagem_valor;
    
    switch(this->itemGetterTipo()) {
        case cura:
            if (this->porcentagem_bool_item){
                porcentagem_valor = p.protogenGetterVidaInicial()/100;

                p.protogenSetterVida(p.protogenGetterVida() + (this->itemGetterCura() * porcentagem_valor)); 
               
                if (this->itemGetterCuraOvertime() != 0) {
                    p.protogenSetterCuraOvertimeBool(true);
                    p.protogenSetterCuraOvertime(this->itemGetterCuraOvertime());
                } 
            } else {
                p.protogenSetterVida(p.protogenGetterVida() + this->itemGetterCura());

                if (this->itemGetterCuraOvertime() != 0) {
                    p.protogenSetterCuraOvertimeBool(true);
                    p.protogenSetterCuraOvertime(this->itemGetterCuraOvertime());
                }
            }

            if (p.protogenGetterVida() > p.protogenGetterVidaInicial()) {
                p.protogenSetterVida(p.protogenGetterVidaInicial());
            }
            
            break;

        case defesa:
            if (this->itemGetterPorcentagemBool()) {
                if (this->itemGetterEscudoExtra() != 0) {
                    porcentagem_valor = p.protogenGetterEscudo() / 100;

                    p.protogenSetterEscudoExtraBool(true);
                    p.protogenSetterEscudoExtra(porcentagem_valor * this->itemGetterEscudoExtra());
                }

                if (this->itemGetterRecucaoDeDano() != 0) {
                    p.protogenSetterReducaoDanoBool(true);
                    p.protogenSetterReducaoDeDanoPorcentagemBool(true);
                    p.protogenSetterReducaoDano(this->itemGetterRecucaoDeDano());
                }
            } else {
                if (this->itemGetterEscudoExtra() != 0) {
                    p.protogenSetterEscudoExtraBool(true);
                    p.protogenSetterEscudoExtra(this->itemGetterEscudoExtra());
                }

                if (this->itemGetterRecucaoDeDano() != 0) {
                    p.protogenSetterReducaoDanoBool(true);
                    p.protogenSetterReducaoDeDanoPorcentagemBool(false);
                    p.protogenSetterReducaoDano(this->itemGetterRecucaoDeDano());
                }
            }

            break;
        case ataque:
            if (this->itemGetterPorcentagemBool()) {
                p.protogenGetterArma()->armaGetterDano() / 100;
                p.protogenSetterDanoExtraBool(true);
                p.protogenSetterDanoExtraPorcentagemBool(true);
                p.protogenSetterDanoExtra(this->itemGetterDanoExtra());
            } else {
                p.protogenSetterDanoExtraBool(true);
                p.protogenSetterDanoExtraPorcentagemBool(false);
                p.protogenSetterDanoExtra(this->itemGetterDanoExtra());
            }

            break;
        case debuff:
            if (this->itemGetterPorcentagemBool()) {
                if (this->itemGetterDebuffDanoInimigo() != 0) {
                    ini->inimigoSetterDebuffDanoBool(true);
                    ini->inimigoSetterDebuffDanoPorcentagemBool(true);
                    ini->inimigoSetterDebuffDano(this->itemGetterDebuffDanoInimigo());
                }

                if (this->itemGetterDebuffDefesaInimigo() != 0) {
                    ini->inimigoSetterDebuffDefesaBool(true);
                    ini->inimigoSetterDebuffDefesaPorcentagemBool(true);
                    ini->inimigoSetterDebuffDefesa(this->itemGetterDebuffDefesaInimigo());
                }
            } else {
                if (this->itemGetterDebuffDanoInimigo() != 0) {
                    ini->inimigoSetterDebuffDanoBool(true);
                    ini->inimigoSetterDebuffDanoPorcentagemBool(false);
                    ini->inimigoSetterDebuffDano(this->itemGetterDebuffDanoInimigo());
                }

                if (this->itemGetterDebuffDefesaInimigo() != 0) {
                    ini->inimigoSetterDebuffDefesaBool(true);
                    ini->inimigoSetterDebuffDefesaPorcentagemBool(true);
                    ini->inimigoSetterDebuffDefesa(this->itemGetterDebuffDefesaInimigo());
                }
            }

            break;
        default:
            std::cerr << "[ERRO] erro no uso do item";
            exit(0);
    }
}