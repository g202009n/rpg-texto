#include "./inimigos_cones.h"
#include "../inimigos.h"

static inimigo rx_580(4, 9, 3, "rx 580", "uma rx 580 minerada ate o talo", 13, 25);
static inimigo mendigo(5, 12, 2, "mendigo", "espero q ele n tenha usado nada", 9, 30);
static inimigo normie(7, 15, 2, "normie", "uma pessoa normal", 6, 35);
static inimigo_overtime furry(9, 19, 3, "furry", "OWO", 6, 45, 30, 3);
static inimigo_overtime cortador_de_garama(12, 21, 5, "cortador de grama", "ele ameaçou cortar a sua grama", 4, 60, 40, 5);
static inimigo_overtime rato(14, 24, 5, "rato", "um rato, ele esta muito arrumado para ser de rua", 2, 69, 45, 6);

static inimigo_boss trator(21, 50, 5, "trator", "acho bom vc n ficar perto dele", 1, 120, 0, 0, {35, 18, 65, 11}, 25, 5, 25, 11);
static inimigo_boss jare(29, 40, 4, "jare", "a mordida dele doi um pouco, recomendo toma cuidado onde vc bota sua calda", 1, 135, 55, 4, {45, 23, 80, 6}, 15, 5, 35, 12);
static inimigo_boss idk(20, 70, 5, "idk ;w;", "minha criatividade acabo aqui ;w;", 1, 145, 65, 7, {55, 18, 85, 7}, 20, 25, 35, 9);

inimigo* clonarRx580() {
    return rx_580.clone();
}

inimigo* clonarMendigo() {
    return mendigo.clone();
}

inimigo* clonarNormie() {
    return normie.clone();
}

inimigo_overtime* clonarFurry() {
    return furry.clone_overtime();
}

inimigo_overtime* clonarCortadorDeGrama() {
    return cortador_de_garama.clone_overtime();
}

inimigo_overtime* clonarRato() {
    return cortador_de_garama.clone_overtime();
}

inimigo_boss* clonarTrator() {
    return trator.clone_boss();
}

inimigo_boss* clonarJare() {
    return jare.clone_boss();
}

inimigo_boss* clonarIdk() {
    return idk.clone_boss();
}