// incompleto
#include "inimigos.h"
#include "../proto/proto.h"

protogen p = protogen::escolherClasse();

// objetos
inimigo::inimigo(short dano_ini, short vida_ini, short defesa_ini, string nome_ini, string descricao_ini, 
    short raridade_ini, short exp_drop_ini) : dano_ini(dano_ini), vida_ini(vida_ini), 
    defesa_ini(defesa_ini),  nome_ini(nome_ini), descricao_ini(descricao_ini), raridade_ini(raridade_ini), 
    exp_drop_ini(exp_drop_ini) {
        
    }

inimigo_overtime::inimigo_overtime(short dano_ini, short vida_ini, short defesa_ini, string nome_ini, string descricao_ini, 
        short raridade_ini, short exp_drop_ini, short chance_dano_overtime_ini, short dano_overtime_ini)
    : inimigo(dano_ini, vida_ini, defesa_ini, nome_ini, descricao_ini, raridade_ini, exp_drop_ini), 
    chance_dano_overtime_ini(chance_dano_overtime_ini), dano_overtime_ini(dano_overtime_ini) {}

const inimigo rx_580(4, 9, 3, "rx 580", "uma rx 580 minerada ate o talo", 13, 25);
const inimigo mendigo(5, 12, 2, "mendigo", "espero q ele n tenha usado nada", 9, 30);
const inimigo normie(7, 15, 2, "normie", "uma pessoa normal", 6, 35);
const inimigo_overtime furry(9, 19, 3, "furry", "OWO", 5, 45, 30, 3);
const inimigo_overtime cortador_de_garama(12, 21, 5, "cortador de grama", "ele ameaçou cortar a sua grama", 3, 60, 40, 5);
const inimigo_overtime rato(14, 24, 5, "rato", "um rato, ele esta muito arrumado para ser de rua", 2, 69, 45, 6);

inimigo_boss::inimigo_boss(short dano_ini, short vida_ini, short defesa_ini, string nome_ini, string descricao_ini, 
        short raridade_ini, short exp_drop_ini, short chance_dano_overtime_ini, short dano_overtime_ini, 
        ataque_secundario_ini ataque_sec_ini, short chance_de_estun_ini, short chance_de_desviar_ini, 
        short chance_de_defender_ini, short escudo_ini) : 
        inimigo_overtime(dano_ini, vida_ini, defesa_ini, nome_ini, descricao_ini, raridade_ini, exp_drop_ini, 
        chance_dano_overtime_ini, dano_overtime_ini) {
        
        this->ataque_sec_ini.chance_ataque_secundario_ini = ataque_sec_ini.chance_ataque_secundario_ini;
        this->ataque_sec_ini.dano_ataque_secundario_ini = ataque_sec_ini.dano_ataque_secundario_ini;
        this->ataque_sec_ini.ataque_secundario_chance_overtime_ini = ataque_sec_ini.ataque_secundario_chance_overtime_ini;
        this->ataque_sec_ini.ataque_secundario_dano_overtime_ini = ataque_sec_ini.ataque_secundario_dano_overtime_ini;
        this->chance_de_stun_ini = chance_de_estun_ini;
        this->chance_de_desviar_ini = chance_de_desviar_ini;
        this->chance_de_defender_ini = chance_de_defender_ini;
        this->escudo_ini = escudo_ini;

        if (ataque_sec_ini.ataque_secundario_chance_overtime_ini > 100) {
            ataque_sec_ini.ataque_secundario_chance_overtime_ini = 100;
        }
}

const inimigo_boss trator(21, 50, 5, "trator", "acho bom vc n ficar perto dele", 1, 120, 0, 0, {35, 18, 65, 11}, 25, 5, 25, 11);
const inimigo_boss jare(29, 40, 4, "jare", "a mordida dele doi um pouco, recomendo toma cuidado onde vc bota sua calda", 1, 135, 55, 4, {45, 23, 80, 6}, 15, 5, 35, 12);
const inimigo_boss idk(20, 70, 5, "idk ;w;", "minha criatividade acabo aqui ;w;", 1, 145, 65, 7, {55, 18, 85, 7}, 20, 25, 35, 9);

// funções

// getters
short inimigo::inimigoGetterDano() const {
    return dano_ini;
}

short inimigo::inimigoGetterVidaInicial() const {
    return vida_inicial_ini;
}

short inimigo::inimigoGetterVida() const {
    return vida_ini;
}

short inimigo::inimigoGetterDefesa() const {
    return defesa_ini;
}

short inimigo::inimigoGetterNivel() const {
    return nivel_ini;
}

string inimigo::inimigoGetterNome() const {
    return nome_ini;
}

string inimigo::inimigoGetterDescricao() const {
    return descricao_ini;
}

short inimigo::inimigoGetterRaridade() const {
    return raridade_ini;
}

short inimigo::inimigoGetterExpDrop() const {
    return exp_drop_ini;
}

bool inimigo::inimigoGetterDebuffDanoBool() const {
    return debuff_de_dano_bool_ini;
}

bool inimigo::inimigoGetterDebuffDanoPorcentagemBool() const {
    return debuff_de_dano_porcentagem_bool_ini;
}

short inimigo::inimigoGetterDebuffDano() const {
    return debuff_de_dano_ini;
}

bool inimigo::inimigoGetterDebuffDefesaBool() const {
    return debuff_de_defesa_bool_ini;
}

bool inimigo::inimigoGetterDebuffDefesaPorcentagemBool() const {
    return debuff_de_defesa_porcentagem_bool_ini;
}

short inimigo::inimigoGetterDebuffDefesa() const {
    return debuff_de_defesa_ini;
}

bool inimigo::inimigoGetterStunado() const {
    return stunado_ini;
}

short inimigo_overtime::inimigoOvertimeGetterChanceOvertime() const {
    return chance_dano_overtime_ini;
}

short inimigo_overtime::inimigoOvertimeGetterDanoOvertime() const {
    return dano_overtime_ini;
}

short inimigo_boss::inimigoBossGetterChanceAtaqueSecundario() const {
    return ataque_sec_ini.dano_ataque_secundario_ini;
}

short inimigo_boss::inimigoBossGetterDanoAtaqueSecundario() const {
    return ataque_sec_ini.dano_ataque_secundario_ini;
}

short inimigo_boss::inimigoBossGetterAtaqueSecundarioChanceOvertime() const {
    return ataque_sec_ini.ataque_secundario_chance_overtime_ini;
}

short inimigo_boss::inimigoBossGetterAtaqueSecundarioDanoOvertime() const {
    return ataque_sec_ini.ataque_secundario_dano_overtime_ini;
}

short inimigo_boss::inimigoBossGetterChanceStun() const {
    return chance_de_stun_ini;
}

short inimigo_boss::inimigoBossGetterChanceDesviar() const {
    return chance_de_desviar_ini;
}

short inimigo_boss::inimigoBossGetterChanceDefender() const {
    return chance_de_defender_ini;
}

short inimigo_boss::inimigoBossGetterEscudo() const {
    return escudo_ini;
}


// setters
void inimigo::inimigoSetterDano(short valor) {
    dano_ini = valor;
}

void inimigo::inimigoSetterVidaInicial(short valor) {
    vida_inicial_ini = valor;
}

void inimigo::inimigoSetterVida(short valor) {
    vida_ini = valor;
}

void inimigo::inimigoSetterDefesa(short valor) {
    defesa_ini = valor;
}

void inimigo::inimigoSetterNivel(short valor) {
    nivel_ini = valor;
}

void inimigo::inimigoSetterExpDrop(short valor) {
    exp_drop_ini = valor;
}

void inimigo::inimigoSetterDebuffDanoBool(bool valor) {
    debuff_de_dano_ini = valor;
}

void inimigo::inimigoSetterDebuffDanoPorcentagemBool(bool valor) {
    debuff_de_dano_porcentagem_bool_ini = valor;
}

void inimigo::inimigoSetterDebuffDano(short valor) {
    debuff_de_dano_ini = valor;
}

void inimigo::inimigoSetterDebuffDefesaBool(bool valor) {
    debuff_de_defesa_bool_ini = valor;
}

void inimigo::inimigoSetterDebuffDefesaPorcentagemBool(bool valor) {
    debuff_de_defesa_porcentagem_bool_ini = valor;
}

void inimigo::inimigoSetterDebuffDefesa(short valor) {
    debuff_de_defesa_ini = valor;
}

void inimigo::inimigoSetterStunado(bool valor) {
    stunado_ini = valor;
}

void inimigo_overtime::inimigoOvertimeSetterChanceOvertime(short valor) {
    chance_dano_overtime_ini = valor;
}

void inimigo_overtime::inimigoOvertimeSetterDanoOvertime(short valor) {
    dano_overtime_ini = valor;
}

void inimigo_boss::inimigoBossSetterChanceAtaqueSecundario (short valor) {
    ataque_sec_ini.chance_ataque_secundario_ini = valor;
}

void inimigo_boss::inimigoBossSetterDanoAtaqueSecundario (short valor) {
    ataque_sec_ini.dano_ataque_secundario_ini = valor;
}

void inimigo_boss::inimigoBossSetterChanceAtaqueSecundarioOvertime (short valor) {
    ataque_sec_ini.ataque_secundario_chance_overtime_ini = valor;
}

void inimigo_boss::inimigoBossSetterDanoAtaqueSecundarioOvertime (short valor) {
    ataque_sec_ini.ataque_secundario_dano_overtime_ini = valor;
}

void inimigo_boss::inimigoBossSetterChanceStun (short valor) {
    chance_de_stun_ini = valor;
}

void inimigo_boss::inimigoBossSetterChanceDesviar(short valor) {
    chance_de_desviar_ini = valor;
}

void inimigo_boss::inimigoBossSetterChanceDefender (short valor) {
    chance_de_defender_ini = valor;
}

void inimigo_boss::inimigoBossSetterEscudo(short valor) {
    escudo_ini = valor;
}

void inimigo::atualizarDadosInimigos(inimigo& ini) {
    ini.inimigoSetterNivel(p.protogenGetterNivel() + dado(3));
    ini.inimigoSetterDano(ini.inimigoGetterDano() * std::floor(ini.inimigoGetterNivel() * 1.3));
    ini.inimigoSetterVidaInicial(ini.inimigoGetterVidaInicial() * std::floor(ini.inimigoGetterNivel() * 1.3));
    vida_ini = vida_inicial_ini;
    ini.inimigoSetterDefesa(ini.inimigoGetterDefesa() * std::floor(ini.inimigoGetterNivel() * 1.2));
    ini.inimigoSetterExpDrop(ini.inimigoGetterExpDrop() * std::floor(ini.inimigoGetterNivel() * 1.3));

    if (inimigo_overtime *ini_over = dynamic_cast<inimigo_overtime*>(&ini)) {
        ini.inimigoOvertimeSetterChanceOvertime(ini.inimigoOvertimeGetterChanceOvertime() * std::floor(ini.inimigoGetterNivel() * 1.2));
        if (ini.inimigoOvertimeGetterChanceOvertime() > 100) {
            ini.inimigoOvertimeSetterDanoOvertime(100);
        }
        ini.inimigoOvertimeSetterDanoOvertime(ini.inimigoOvertimeGetterDanoOvertime() * std::floor(ini.inimigoGetterNivel() * 1.2));
    }

    if (inimigo_boss *ini_boss = dynamic_cast<inimigo_boss*>(&ini)) {
        ini.inimigoBossSetterChanceAtaqueSecundario(ini.inimigoBossGetterChanceAtaqueSecundario() * std::floor(ini.inimigoGetterNivel() * 1.3));
        if (ini.inimigoBossGetterChanceAtaqueSecundario() > 100) {
            ini.inimigoBossSetterChanceAtaqueSecundario(100);
        }
        ini.inimigoBossSetterDanoAtaqueSecundario(ini.inimigoBossGetterDanoAtaqueSecundario() * std::floor(ini.inimigoGetterNivel() * 1.3));
        ini.inimigoBossSetterChanceAtaqueSecundarioOvertime(ini.inimigoBossGetterChanceAtaqueSecundario() * std::floor(ini.inimigoGetterNivel() * 1.2));
        if (ini.inimigoBossGetterAtaqueSecundarioChanceOvertime() > 100) {
            ini.inimigoBossSetterChanceAtaqueSecundarioOvertime(100);
        }
        ini.inimigoBossSetterDanoAtaqueSecundarioOvertime(ini.inimigoBossGetterAtaqueSecundarioDanoOvertime() * std::floor(ini.inimigoGetterNivel() * 1.2));
        ini.inimigoBossSetterChanceStun(ini.inimigoBossGetterChanceStun() * std::floor(ini.inimigoGetterNivel() * 1.05));
        ini.inimigoBossSetterChanceDesviar(ini.inimigoBossGetterChanceDesviar() * std::floor(ini.inimigoGetterNivel() * 1.05));
        ini.inimigoBossSetterChanceDefender(ini.inimigoBossGetterChanceDefender() * std::floor(ini.inimigoGetterNivel() * 1.15));
        ini.inimigoBossSetterEscudo(ini.inimigoBossGetterEscudo() * std::floor(ini.inimigoGetterNivel() * 1.1));
    }
}

// ações


// clone
std::unique_ptr<inimigo> inimigo::cloneInimigo() const {
    return std::make_unique<inimigo> (*this);
}


// outros
void inimigo::arrumarListaDeInimigosPorRaridade() {
    std::unique_ptr<inimigo> inimigo_holder = nullptr;
    
    for (short i = 0; i < lista_inimigos.size() - 1; i++) {
        for (short j = 0; j < lista_inimigos.size() - 1; j++) {
            if (lista_inimigos[j]->inimigoGetterRaridade() <= lista_inimigos[j+1]->inimigoGetterRaridade()) {
                inimigo_holder = std::move(lista_inimigos[j]);
                lista_inimigos[j] = std::move(lista_inimigos[j+1]);
                lista_inimigos[j+1] = std::move(inimigo_holder);
            }
        }
    }
}