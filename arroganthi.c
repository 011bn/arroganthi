
#include <stdio.h>

int main() {

    printf("-------------Arroganthi detectator-----------\n\n");

    char opcao;

    printf("Voce deseja jogar a bola na mavie?\n");
    scanf(" %c", &opcao);

    if (opcao == 's' || opcao == 'S') {

        printf ("A bola foi jogada na mavie (arroganthi)\n");

    } else if (opcao == 'n' || opcao == 'N') {

        printf("O menino ney esta feliz (nao arroganthi)\n");

    } else {

        printf("Opcao invalida.\n");

    }

    return 0;
}

