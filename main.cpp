#include "./util/util.h"
#include "./armas/armas.h"
#include "./inimigos/inimigos.h"
#include "./proto/proto.h"
#include <variant>

int main() {
    protogen p = protogen::escolherClasse();

    p.escolherClasse();
    p.protogenPrint();
    
    return 0;
}