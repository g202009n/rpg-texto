// incompleto
#include "proto.h"
#include "../armas/armas.h"
#include "../inimigos/inimigos.h"
#include <iterator>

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
    return agilidade;
}

short protogen::protogenGetterNivel() const {
    return nivel_proto;
}

Classe protogen::protogenGetterClasse() const {
    return classe;
}

short protogen::protogenGetterVariavelClasse() const {
    return variavel_classe;
}

short protogen::protogenGetterTamanhoMochila() const {
    return tamanho_mochila;
}

void protogen::protogenPrint() const {
    cout << nome_proto;
    cout << "   vida: " << vida_proto;
    cout << "   escudo: " << escudo_proto;  
    cout << "   agilidade: " << agilidade;
    cout << "   nivel: " << nivel_proto;
    cout << "   classe: " << classe;
    switch(classe){
        case silly:
            cout << "   estupides: " << variavel_classe;
            break;
        case random_bullshit:
            cout << "   criatividade: " << variavel_classe;
            break;
        case sniper:
            cout << "   precisão: " << variavel_classe;
            break;
        case indeciso:
            cout << "   poluição: " << variavel_classe;
            break;
        default:
            cout << "erro na seleção de força da classe";
            break;
    }
}

// void protogen::protogenMochilaPrint() const {

// }

void protogen::protogenBullshitBagPrint() const {
    for (short i; i < 3; i++) {
        cout << i++ << "- " << bullshit_bag[i].armaGetterNome() << std::endl;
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
    agilidade = valor;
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

// talvez precise arruma mais tarde
void protogen::protogenMochilaSetter(short posicao, string item) {
    // fazer o print da mochila
}


// ações
void protogen::randomizarInimigo(inimigo& ini) {
    short gerador_inimigo = dado(13);  

    switch (gerador_inimigo) {
        case 13:
            break;  
        case 9:
            break;
        case 6:
            break;
        case 4:
            break;
        case 1:
            break;
        case 0:
            break; 
        default:
            cout << "falha no sorteio do inimigo";
            exit(1);
            break;
    }
}

void protogen::protogenBater(const arma *arma_equipada, inimigo *ini) {
    switch(classe) {
        case silly:
            ini->inimigoSetterVida(ini->inimigoGetterVida() - std::floor(arma_equipada->armaGetterDano() * std::max(1.0, (variavel_classe * 0.3) * (arma_equipada->armaGetterPeso() * 0.2))));
            break;
        case random_bullshit:
            // continuar o codigo de bater
    }
}

// outros
protogen::protogen(string nome_proto, short vida_inicial_proto, short escudo_proto, short agilidade, Classe classe, 
    short variavel_classe, arma *arma_equipada) : bullshit_bag(3) {
    this->nome_proto = nome_proto;
    this-> vida_inicial_proto = vida_inicial_proto;
    vida_proto = vida_inicial_proto;
    this->escudo_proto = escudo_proto;
    this->agilidade = agilidade;
    this->classe = classe;
    this->variavel_classe = variavel_classe;
    this->arma_equipada = arma_equipada;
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

    cout << "qual classe deseja escolher?\n1- silly\n2- random bullshit\n3- sniper\n4- indeciso\nR: ";
    do {
        cin >> escolha_classe;
        if (escolha_classe < 1 || escolha_classe > 4) {
            cout << "numeros apenas entre 1 e 4";
        }
        cout << "\nR: ";
    } while(escolha_classe < 1 || escolha_classe > 4);

    cout << "qual o nome do seu protogen?\n";
    do {
        cin >> nome_protogen;
        cout << "o nome do seu protogen é " << escolha_nome << " isso esta certo? (s/n)";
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
            cout << "a classe do seu protogem é silly" << std::endl;
            break;
        case 2:
            inicial = 85;
            escudo = 15;
            agilidade = 20;
            c = random_bullshit;
            var_classe = 15;
            arma_inicial = tampa_de_garrafa;
            cout << "a classe do seu protogem é random bullshit" << std::endl;
            break;
        case 3:
            inicial = 80;
            escudo = 20;
            agilidade = 25;
            c = sniper;
            var_classe = 10;
            arma_inicial = elastico;
            cout << "a classe do seu protogem é sniper" << std::endl;
            break;
        case 4:
            inicial = 95;
            escudo = 30;
            agilidade = 10;
            c = indeciso;
            var_classe = 25;
            arma_inicial = sacola_plastica;
            cout << "a classe do seu personagem é indeciso" << std::endl;
            break;
        default:
            cout << std::endl << "ocorreu um erro na seleção de classe";
            exit(1);
    }

    protogen protogenC(nome_protogen, inicial, escudo, agilidade, c, var_classe, &arma_inicial);

    cout << std::endl;

    return protogenC;
}