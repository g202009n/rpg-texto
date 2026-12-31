// incompleto
#include "proto.h"
#include "../armas/armas.h"
#include "../inimigos/inimigos.h"

static void validarInput(short num, short escolha) {
    if (cin.fail()) {
        std::clog << "[LOG] digite apenas numero entre 1 e " << num << "\n\n";
        cin.clear(); // limpa os erros de cin
        cin.ignore(std::numeric_limits<std::streamsize>::max(), 'n');
        // cin.ignore: descarta todos os buffers do cin
        // numeric_limits: fala o maior valor representativo (no caso consultando o streamsize)
        // streamsize: é basicamente a tipagem das operações stream
        // max: o valor maximo de numeric_limits
    }

    if (escolha < 1 || escolha > num) {
        println("digite apenas numeros entre 1 e {}\n", num);
    }
}

//getters
string protogen::protogenGetterNome() const {
    return nome_proto;
}

short protogen::protogenGetterVidaInicial() const {
    return vida_inicial_proto;
}

short protogen::protogenGetterVida() const {
    return vida_proto;
}

short protogen::protogenGetterEscudo() const {
    return escudo_proto;
}

short protogen::protogenGetterAgilidade() const {
    return agilidade_proto;
}

short protogen::protogenGetterNivel() const {
    return nivel_proto;
}

Classe protogen::protogenGetterClasse() const {
    return classe;
}

arma* protogen::protogenGetterArma() const {
    return arma_equipada;
}

short protogen::protogenGetterVariavelClasse() const {
    return variavel_classe;
}

short protogen::protogenGetterTamanhoMochila() const {
    return tamanho_mochila;
}

bool protogen::protogenGetterDanoOvertimeBoll() const {
    return dano_overtime_proto;
}

short protogen::protogenGetterProtoDanoOvertime() const {
    return dano_overtime_proto;
}

bool protogen::protogenGetterCuraOvertimeBool() const {
    return cura_overtime_bool_proto;
}

bool protogen::protogenGetterCuraOvertimePorcentagemBool() const {
    return cura_overtime_procentagem_bool_proto;
}

short protogen::protogenGetterCuraOvertime() const {
    return cura_overtime_proto;
}

bool protogen::protogenGetterDanoExtraBool() const {
    return dano_extra_bool_proto;
}

bool protogen::protogenGetterDanoExtraPorcentagemBool() const {
    return dano_extra_porcentagem_bool_proto;
}

short protogen::protogenGetterDanoExtra() const {
    return dano_extra_proto;
}

bool protogen::protogenGetterEscudoExtraBool() const {
    return escudo_extra_bool_proto;
}

short protogen::protogenGetterEscudoExtra() const {
    return escudo_extra_proto;
}

bool protogen::protogenGetterReducaoDanoBool() const {
    return reducao_de_dano_bool_proto;
}

bool protogen::protogenGetterReducaoDanoPorcentagemBool() const {
    return reduca_de_dano_porcentagem_bool_proto;
}

short protogen::protogenGetterReducaoDano() const {
    return reducao_de_dano_proto;
}

bool protogen::protogenGetterStunado() const {
    return stunado_proto;
}

void protogen::protogenPrint() const {
    println("{}    vida: {}    escudo: {}  agilidade: {}   nivel: {}", nome_proto, vida_proto, escudo_proto, agilidade_proto, nivel_proto);
    switch(classe){
        case silly:
            println("   estupides: {}", variavel_classe);
            break;
        case random_bullshit:
            println("   criatividade: {}", variavel_classe);
            break;
        case sniper:
            println("   precisão: {}", variavel_classe);
            break;
        case indeciso:
            println("   poluição: {}", variavel_classe);
            break;
        default:
            std::cerr << "[ERRO] seleção de força da classe";
            exit(0);
    }
}

// void protogen::protogenMochilaPrint() const {

// }

void protogen::protogenBullshitBagPrint() const {
    for (short i = 0; i < 3; i++) {
        println("{}- {} (preço: | dano: {} | chance de dano overtime: {}% | dano overtime: {} | chance de stun: {}%)clo\n", i++, bullshit_bag[i].armaGetterNome(), bullshit_bag[i].armaGetterPrecoBullshit(), bullshit_bag[i].armaGetterDano(), bullshit_bag[i].armaGetterChanceOvertime(), bullshit_bag[i].armaGetterDanoOvertime(), bullshit_bag[i].armaGetterChanceStun());
    }
}


// setters
void protogen::protogenSetterVidaInicial(short valor) {
    vida_inicial_proto = valor;
}

void protogen::protogenSetterVida(short valor) {
    if (valor > vida_inicial_proto){
        valor = vida_inicial_proto;
    }

    vida_proto = valor;
}

void protogen::protogenSetterEscudo(short valor) {
    escudo_proto = valor;
}

void protogen::protogenSetterAgilidade(short valor) {
    agilidade_proto = valor;
}

void protogen::protogenSetterNivel(short valor) {
    nivel_proto = valor;
}

void protogen::protogenSetterVariavelClasse(short valor) {
    variavel_classe = valor;
}

void protogen::protogenSetterArma(/*arma aqui*/) {
    
}

void protogenSetterArmadura(/*armadura aqui*/) {

}

void protogen::protogenSetterDanoOvertimeBool(bool valor) {
    dano_overtime_proto = valor;
}

void protogen::protogenSetterDanoOvertime(short valor) {
    dano_overtime_proto = valor;
}

void protogen::protogenSetterCuraOvertimeBool(bool valor) {
    cura_overtime_bool_proto = valor;
}

void protogen::protogenSetterCuraOvertimePorcentagemBool(bool valor) {
    cura_overtime_procentagem_bool_proto  = valor;
}

void protogen::protogenSetterCuraOvertime(short valor) {
    cura_overtime_proto = valor;
}

void protogen::protogenSetterDanoExtraBool(bool valor) {
    dano_extra_proto = valor;
}

void protogen::protogenSetterDanoExtraPorcentagemBool(bool valor) {
    dano_extra_porcentagem_bool_proto = valor;
}

void protogen::protogenSetterDanoExtra(short valor) {
    dano_extra_bool_proto = valor;
}

void protogen::protogenSetterEscudoExtraBool(bool valor) {
    reducao_de_dano_bool_proto = valor;
}

void protogen::protogenSetterEscudoExtra(short valor) {
    reducao_de_dano_bool_proto = valor;
}

void protogen::protogenSetterReducaoDano(short valor) {
    reducao_de_dano_proto = valor;
}

void protogen::protogenSetterReducaoDeDanoPorcentagemBool(bool valor) {
    reducao_de_dano_bool_proto = valor;
}

void protogen::protogenSetterReducaoDanoBool(bool valor) {
    reducao_de_dano_bool_proto = valor;
}

void protogen::protogenSetterStunado(short valor) {
    stunado_proto = valor;
}

// talvez precise arruma mais tarde
void protogen::protogenMochilaSetter(short posicao, string item) {
    // fazer o print da mochila
}


// ações

void protogen::protogenBater(const arma *arm, inimigo *ini) {
    short dano;
    
    switch(classe) {
        case silly:
            dano = std::floor((nivel_proto * 1.2) * (arma_equipada->armaGetterDano() * std::max(1.0, (variavel_classe * 0.3) * (arma_equipada->armaGetterPeso() * 0.2)) - ini->inimigoGetterDefesa()));
            ini->inimigoSetterVida(ini->inimigoGetterVida() - dano);

            println("você deu {} de dano\n", dano);
            
            break;
            
        case random_bullshit: {
            short escolha;
            
            println("qual desses você escolhe?\n");
            
            do {
                println("R: ");
                protogenBullshitBagPrint();
                println("4- passar a vez\n");

                cin >> escolha;
                
                validarInput(4, escolha);

                if (escolha <= 1 || escolha >= 3 && arm->armaGetterPrecoBullshit() > variavel_classe) {
                    println("você não tem criatividade o suficinte");
                }
            } while(escolha < 1 || escolha > 4);

            ini->inimigoSetterVida(ini->inimigoGetterVida() - std::floor((nivel_proto * 1.2) * (bullshit_bag[escolha].armaGetterDano() + (dano_overtime_proto? bullshit_bag[escolha].armaGetterDanoOvertime() : 0)) - ini->inimigoGetterDefesa()));

            // println("você deu {} de dano {}, você {} inflingiu dano overtime no inimigo {}", dano,)
            print("você deu {} de dano", dano);
            if (dano_overtime_bool_proto) {
                print(" você tambem teu {} de dano over time", dano_overtime_proto);
            }
            
            if (dano_overtime_bool_proto) {
                dano_overtime_bool_proto = false;
            }
            
            if (dado(100) <= bullshit_bag[escolha].armaGetterChanceOvertime()) {
                dano_overtime_bool_proto = true;
                print(" alem disso foi aplicado {} de dano over time no inimigo", bullshit_bag[escolha].armaGetterDanoOvertime());
            }

            if (dado(100) <= bullshit_bag[escolha].armaGetterChanceStun()) {
                ini->inimigoSetterStunado(true);
                print("e foi aplicado um stun no inimigo");
            }

            println("\n");

            break;
        }
        
        case sniper: {
            // 1-5 erro (precisão inicial)
            // 6-45 perna/braço 0.8
            // 46 70 peito 1.1
            // 71+ cabeça 1.7
            short precisao_acertada = dado(100);

            if (precisao_acertada < 6) {
                println("você errou o tiro\n");
            } else {
                precisao_acertada = std::ceil(precisao_acertada * (arm->armaGetterPrecisao() * 0.8)) * std::min(1.0, (arm->armaGetterPeso() - (variavel_classe * 0.8) - (ini->inimigoGetterDefesa()/2)));
                
                dano = arm->armaGetterDano();
    
                    if (precisao_acertada > 70) {
                        dano *= 1.7;
                        print("você acertou na cabeça do inimigo e deu ");
                    } else if (precisao_acertada > 45) {
                        dano *= 1.1;
                        print("você acertou no peito do inimigo e deu ");
                    } else if (precisao_acertada > 5) {
                        dano *= 0.8;
                        if (dado(2) == 2) {
                            print("você acertou no braço do inimigo e deu ");
                        } else {
                            print("você acertou na perna do inimigo e deu ");
                        }
                    }
                }
    
                dano += variavel_classe * 0.05;
                
                ini->inimigoSetterVida(ini->inimigoGetterVida() - dano);
                println("{} de dano\n", dano);
            }
      
            break;

        case indeciso: {
            short escolha;

            struct transformacoes {
                struct raposa{
                  short custo = 0;
                  float dano = 1;
                  float quantidade_poluicao = 1;
                } raposa_data;
              
                struct rato {
                  short custo = 0;
                  float dano = 0.75;
                  float quantidade_poluicao = 1.4;
                } rato_data;

                struct aranha {
                    short custo = 15;
                    float dano = 0.85;
                    float quantidade_poluicao = 1;
                    short cura = 10;
                } aranha_data;

                struct lobo {
                  short custo = 20;
                  float dano = 1.6;
                  float quantidade_poluicao = 0.9;
                } lobo_data;
            } transfor;
            
            print("você quer virar:\n"
                "1- raposa | custo: 0 (apenas um ataque normal)\n"
                "2- rato | custo: 5 (você da menos dano mas ganha mais poluição)\n"
                "3- aranha | preço: 15(você ganha vida, porem da menos dano\n"
                "4- lobo | preço: 20 (você ganha menos poluição mas da mais dano)\n"
                "R: ");
            
            do {
                cin >> escolha;
                
                validarInput(4, escolha);

                
            } while(escolha < 1 || escolha > 4);

            auto indecisoAtacar = [transfor, arm, ini, this] <typename T> (const T& forma) {
                variavel_classe -= forma.custo;
                ini->inimigoSetterVida(ini->inimigoGetterVida() - std::floor(arm->armaGetterDano() * forma.dano) - ini->inimigoGetterDefesa());
                variavel_classe += std::floor(arm->armaGetterIntoxicacao() * forma.quantidade_poluicao);

                if constexpr (requires {forma.cura;}) {
                    vida_proto += std::floor(forma.cura * (nivel_proto * 1.2) + ((arm->armaGetterDano() * 0.85) * 3));
                }
            };
            
            switch (escolha) {
                case 1:
                    indecisoAtacar(transfor.raposa_data);
                    break;
                case 2:
                    indecisoAtacar(transfor.rato_data);
                    break;
                case 3:
                    indecisoAtacar(transfor.aranha_data);
                    break;
                case 4:
                    indecisoAtacar(transfor.lobo_data);
                    break;
                default:
                    std::cerr << "[ERRO] erro na transformação do indeciso na hora do ataque";
            }

            break;
        }

        default:
            std::cerr << "[ERRO] erro na hora de escolhe o tipo de classe que vai ataca";
            exit(0);
    }
}

void protogen::protogenDefender() {
    defender_proto = true;
}

// continuar após fazer as armaduras
void protogen::protogenInspecionarPersonagem() {
    print("nome: {}\n"
          "vida: {}/{}\n"
          "escudo: {}\n"
          "agilidade: {}\n"
          "nivel: {} (colocar quanto de xp tem e quanto falta para upar de lv)\n", nome_proto, vida_proto, vida_inicial_proto, escudo_proto, agilidade_proto, nivel_proto);
    
    switch(static_cast<short>(classe)) {
        case 1:
            println("classe: silly\nestupides: {}\n", variavel_classe);
            break;
        case 2:
            println("classe: random bullshit\ncriatividade: {}\n", variavel_classe);
            break;
        case 3:
            println("classe: sniper\nprecisão: {}\n", variavel_classe);
            break;
        case 4:
            println("classe: indeciso\npoluição: {}\n", variavel_classe);
            break;
        default:
            std::cerr << "[ERRO] erro na hora de dar print na classe no inspecionar personagem";
            exit(0);
    }

    println("arma: {}\n"
            "armadura: "
            "tamanho da mochia: ", arma_equipada->armaGetterNome());
}

void protogen::protogenInspecionarInimigo(const inimigo *ini) {
    print("dano: {}\n"
            "vida: {}/{}\n"
            "defesa: {}\n", ini->inimigoGetterDano(), ini->inimigoGetterVida(), ini->inimigoGetterVidaInicial(), ini->inimigoGetterDefesa());

    if (inimigo_overtime *ini = dynamic_cast<inimigo_overtime*>(ini)) {
        print("dano overtime: {}\n", ini->inimigoOvertimeGetterDanoOvertime());
    }

    if (inimigo_boss *ini = dynamic_cast<inimigo_boss*>(ini)) {
        print("escudo: {}"
              "dano do ataque secundario: {}"
              "dano overtime do ataque secundario: {}", ini->inimigoBossGetterEscudo(), ini->inimigoBossGetterDanoAtaqueSecundario(), ini->inimigoBossGetterAtaqueSecundarioDanoOvertime());
    }

    println("\n");
}

void protogen::protogenPegarArma(arma arm) {
    arma_equipada = &arm;
}

// continuar aqui
void protogen::protogenFugir() {
    if (dado(100));
}

void protogen::protogenMorrer() {
    if (vida_proto <= 0) {
        vida_proto = 0;

        println("você voltou a ser um clt mal remunerado agraças a um {}", inimigo_atual->inimigoGetterNome());
        exit(0);
    }
}

// outros
protogen::protogen(string nome_proto, short vida_inicial_proto, short escudo_proto, short agilidade, Classe classe, 
    short variavel_classe, arma *arma_equipada) {
    this->nome_proto = nome_proto;
    this-> vida_inicial_proto = vida_inicial_proto;
    vida_proto = vida_inicial_proto;
    this->escudo_proto = escudo_proto;
    this->agilidade_proto = agilidade_proto;
    this->classe = classe;
    this->variavel_classe = variavel_classe;
    this->arma_equipada = arma_equipada;

    bullshit_bag.reserve(3);
}

protogen protogen::escolherClasse() {
    short escolha_classe;
    char escolha_nome;
    bool certeza_nome = true;

    string nome_protogen;
    short inicial;
    short escudo;
    short agilidade;
    Classe c;
    short var_classe;
    arma arma_inicial;

    println("qual classe deseja escolher?\n1- silly\n2- random bullshit\n3- sniper\n4- indeciso\n");
    
    do {
        println("R: ");
        
        cin >> escolha_classe;

        println("\n");
        
        validarInput(4, escolha_classe);
        
        println("\nR:");
    } while(escolha_classe < 1 || escolha_classe > 4);

    println("qual o nome do seu protogen?\n");
    do {
        cin >> nome_protogen;
        println("o nome do seu protogen é {}, isso esta correto? (s/n)", escolha_nome);
        cin >> escolha_nome;
        if (escolha_nome=='n') {
            certeza_nome = false;
        }
    } while (!certeza_nome);

    switch(escolha_classe){
        case 1:
            inicial = 115;
            escudo = 25;
            agilidade = 15;
            c = silly;
            var_classe = 5;
            arma_inicial = soco;
            println("a classe do seu protogem é silly\n");
            break;
        case 2:
            inicial = 85;
            escudo = 15;
            agilidade = 20;
            c = random_bullshit;
            var_classe = 15;
            arma_inicial = tampa_de_garrafa;
            println("a classe do seu protogem é random bullshit\n");
            break;
        case 3:
            inicial = 80;
            escudo = 20;
            agilidade = 25;
            c = sniper;
            var_classe = 10;
            arma_inicial = elastico;
            println("a classe do seu protogem é sniper\n");
            break;
        case 4:
            inicial = 95;
            escudo = 30;
            agilidade = 10;
            c = indeciso;
            var_classe = 25;
            arma_inicial = sacola_plastica;
            println("a classe do seu personagem é indeciso\n");
            break;
        default:
            std::cerr << "[ERRO] erro na seleção de classes";
            exit(0);
    }

    protogen protogenC(nome_protogen, inicial, escudo, agilidade, c, var_classe, &arma_inicial);

    println("\n");

    return protogenC;
}

void protogen::randomizarInimigo(inimigo& ini) {
    short gerador_inimigo = dado(38);  

    for (short i = 0; i < lista_inimigos.size(); i++) {
        if (i == lista_inimigos.size() - 1) {
            inimigo_atual = lista_inimigos[i]->cloneInimigo();
            break;
            
        } else if (gerador_inimigo <= lista_inimigos[i+1]->inimigoGetterRaridade()) {
            inimigo_atual = lista_inimigos[i]->cloneInimigo();
            
            break;    
        }
    }
}