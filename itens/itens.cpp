#include "itens.h"

item::item(tipo tipo_item, string nome_item, string descricao_item, string acao_item,bool porcetagem_bool_item) 
    : tipo_item(tipo_item), nome_item(nome_item), descricao_item(descricao_item), acao_item(acao_item),porcetagem_bool_item(porcetagem_bool_item) {};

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
const item_defesa travisseiro(defesa, "travisseiro", "um travisseiro bem fofo\n(da 5 de escudo e 7 de redução de dano)", "você coloca o travisseiro em baixo da sua camisa", false, 5, 7);
const item_defesa porta_de_madeira(defesa, "porta de C6H10O5 (madeira)", "uma porta de madeira para ser usada em lugares que portas de madeiras não deveriam ser usadas\n(reduz o dano em 95%", "você coloca a porta na sua frente", true, 0, 95);
const item_ataque cadeira_de_rodas_com_extintor(ataque, "cadeira de rodas com um extintor", "aumenta a sua velocidade na hora do ataque, obviamente dando mais dano\n(60% de dano extra no seu proximo ataque)", "",true, 60);
const item_ataque tocador_de_fitas(ataque, "tocador de fitas", "so tem uma fita com o titulo de \"Circus (Sigma R.M.F.A.U. Live DJ Mix Nuclear Option Hype and Aura Edition)\"\n(99% de dano extra no seu proximo ataque)", "você bota a musica pra toca, o tocador de fita quebro em 3 segundos", true, 99);
const item_ataque polvora_de_alta_qualidade(ataque, "polvora de ALTA QUALIDADE", "uma polvora com uma qualidade altissima(mente duvidosa)\n(35% de dano extra no seu proximo ataque)", "você cheira a polvora", true, 35);
const item_debuff moeda(debuff, "moeda", "deixa o inimigo com pedo achando que você tem um revolver verde\n(o inimigo perde 2 de dano e 3 de defesa)", "você pega a moeda, o inimgo fica com medo, você engole a moeda", false, 2, 3);
const item_debuff escova_de_dente(debuff, "escova de dente (na vdd é uma escova de privada)", "ta cheio de cloro\n(diminui o dano do inimigo em 30% e o escudoe em 40%", "você taca a escova de den- privada na cara do seu inimigo",true, 30, 40);
const item_debuff acido(debuff, "suco :3", "isso deve derrete metal, mas tem um gosto bom\n(tira 50% da defesa do inimigo)", "você pensa em da um gole, so que o inimigo pega da sua mãe e toma a garrafa inteira", true, 0, 50);