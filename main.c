#include <stdio.h>
//escolhe jogar com 'O' ou com o 'X':     (Digite O ou X)
int main(){

    char matriz[3][3];
    int comeco;
    int primeirapartedamatriz;
    int segundapartedamatriz;
    char jogar;
    printf("Bem vindo ao Jogo da Velha, 1-Jogar\n 2-Créditos\n 3-Sair");
    scanf("%d", comeco);

    if(comeco = '1'){
        printf("Escolhe jogar com o 'O' ou com 'X'");
        scanf("%c", jogar);
            if(jogar = 'X' || 'x'){
                for(primeirapartedamatriz; primeirapartedamatriz< 3; primeirapartedamatriz++){
                    for(segundapartedamatriz; segundapartedamatriz<3; segundapartedamatriz++ ){
                        matriz[primeirapartedamatriz][segundapartedamatriz] = ' ';
                    }
                }
            }
        if(jogar = 'O' || 'o'){
             for(primeirapartedamatriz; primeirapartedamatriz< 3; primeirapartedamatriz++){
                    for(segundapartedamatriz; segundapartedamatriz<3; segundapartedamatriz++ ){
                        matriz[primeirapartedamatriz][segundapartedamatriz] = ' ';


        }
    } 
        }
    if(comeco = '2'){
        printf("Criador - Leo Rassi- Programmer/Developer");

    }

    if(comeco = '3'){
        printf("Você saiu");
    }
    
    return 0;

}