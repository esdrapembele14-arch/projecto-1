#include <stdio.h>
#include <stdlib.h>


//PainelPrincipal/Menu/bebida
void PainelPrincipal_Menu_bebida(){
    printf("\n-----------------------------------------------------");
    printf("\n=                    B E B I D A                    =");
    printf("\n=---------------------------------------------------=");
    printf("\n=                                                   =");
    printf("\n=    1- S U M O                        - 400 kz     =");
    printf("\n=    2- Á G U A                        - 200 kz     =");
    printf("\n=    3- R E F R I G E R A N T E        - 500 kz     =");
    printf("\n=    4- V O L T A R  A O  M E N U                   =");
    printf("\n=                                                   =");
    printf("\n---------------------------------------------------\n");
    printf(": ");
}

//PainelPrincipal/Menu/Comida
void PainelPrincipal_Menu_Comida(){
    printf("\n-----------------------------------------------------");
    printf("\n=                    C O M I D A                    =");
    printf("\n=---------------------------------------------------=");
    printf("\n=                                                   =");
    printf("\n=    1- F U N G E  C O M  F E I J Ã O  - 1200 kz    =");
    printf("\n=    2- A R R O Z  C O M  F R A N G O  - 1800 kz    =");
    printf("\n=    3- C A L U L U  D E  P E I X E    - 2000 kz    =");
    printf("\n=    4- S A N D E S  M I S T A         - 800 kz     =");
    printf("\n=    5- V O L T A R  A O  M E N U                   =");
    printf("\n=                                                   =");
    printf("\n---------------------------------------------------\n");
    printf(": ");
}

//PainelPrincipal/Menu saldo
void PainelPrincipal_Menu_saldo(){
    int a = 5000;
    printf("\n---------------------------------------");
    printf("\n=    S A L D O : %d                   =",a);
    printf("\n=-------------------------------------=");
    printf("\n=                                     =");
    printf("\n=     F A C T U R A:                  =");
    printf("\n=    2- V O L T A R  A O  M E N U     =");
    printf("\n=                                     =");
    printf("\n---------------------------------------\n");
    printf(": ");
}

//PainelPrincipal/MENU 
void PainelPrincipal_MENU(){
    printf("\n---------------------------------------");
    printf("\n=              M E N U                =");
    printf("\n=-------------------------------------=");
    printf("\n=                                     =");
    printf("\n=    1- C O M I D A                   =");
    printf("\n=    2- B E B I D A                   =");
    printf("\n=    3- V O L T A R  A O  M E N U     =");
    printf("\n=                                     =");
    printf("\n=                                     =");
    printf("\n---------------------------------------\n");
    printf(": ");
}

//PainelPrincipal
void PainelPrincipal(){
    int rppp;
    printf("\n---------------------------------------");
    printf("\n=         B E M - V I N D O           =");
    printf("\n=                 Á                   =");
    printf("\n=           C A N T I N A             =");
    printf("\n=-------------------------------------=");
    printf("\n=                                     =");
    printf("\n=    1- M E N U                       =");
    printf("\n=    2- F A T U R A                   =");
    printf("\n=    3- S A I R                       =");
    printf("\n=                                     =");
    printf("\n---------------------------------------\n");
    printf(": ");
    }

//Programa Principal
int main(){
    //variaveis de escholha
    int respo,rp1,rp2,rcp1,rcp2,rrp2;
    //variaveis dos produtos;
    int totalcarrinho = 0;
    //variaveis produtos de comida
    int qtdarroz = 0, qtdcalulu = 0, qtdFUnge = 0, qtdsandes = 0;
    //variaveis produtos de bebida
    int qtdrefri = 0, qtdsumo = 0, qtdagua = 0;
    //variáveis de quantidade
    int quantidadeprodcomd = 0, quantidadeprodbebd = 0;
    int totalpag = 0;

    do{
        system("clear");
        PainelPrincipal();
        scanf("%d",&respo);
        //MENU
        if(respo == 1){
            do{
                system("clear");
                PainelPrincipal_MENU();
                scanf("%d",&rp1);
                if(rp1 == 1){
                    do{
                        system("clear");
                        PainelPrincipal_Menu_Comida();
                        scanf("%d",&rcp1);
 
                        if (rcp1 >= 1 && rcp1 < 5 && quantidadeprodcomd >= 3){
                            system("clear");
                            PainelPrincipal_Menu_Comida();
                            printf("Limite Máximo de Comida 3!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();

                        }else if(rcp1 == 1){
                            qtdFUnge = qtdFUnge + 1;
                            quantidadeprodcomd = quantidadeprodcomd + 1;
                            totalpag = (totalpag + 1200)*qtdFUnge;                            
                            printf("\nFunje com feijão adicionado!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();

                        }else if(rcp1 == 2){
                            qtdarroz = qtdarroz + 1;
                            quantidadeprodcomd = quantidadeprodcomd + 1;
                            totalpag = (totalpag + 1800)*qtdarroz;                            
                            printf("\nArroz com frango adicionado!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();

                        }else if(rcp1 == 3){
                            qtdcalulu = qtdcalulu + 1;
                            quantidadeprodcomd = quantidadeprodcomd + 1;
                            totalpag = (totalpag + 2000)*qtdcalulu;              
                            printf("\nCalulu de peixe adicionado!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();

                        }else if(rcp1 == 4){
                            qtdsandes = qtdsandes + 1;                    
                            quantidadeprodcomd = quantidadeprodcomd + 1;
                            totalpag = (totalpag + 800)*qtdsandes;
                            printf("\nSandes Mista adicionado!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();

                        }else if(rcp1 < 1){
                            printf("\nProducto Inexistente!!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();
                        }else if(rcp1 > 5){
                            printf("\nProducto Inexistente!!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();
                        }
                    }while(rcp1 != 5);
                }else if(rp1 == 2){
                    do{
                        system("clear");
                        PainelPrincipal_Menu_bebida();
                        scanf("%d",&rcp2);

                        if (rcp2 >= 1 && rcp2 < 4 && quantidadeprodbebd >= 3){
                            system("clear");
                            PainelPrincipal_Menu_bebida();
                            printf("Limite Máximo de bebida 3!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();

                        }else if(rcp2 == 1){
                            qtdsumo = qtdsumo + 1;                 
                            quantidadeprodbebd = quantidadeprodbebd + 1;
                            totalpag = (totalpag + 400)*qtdsumo;           
                            printf("\nSumo adicionado!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();

                        }else if(rcp2 == 2){
                            qtdagua = qtdagua + 1;              
                            quantidadeprodbebd = quantidadeprodbebd + 1;
                            totalpag = (totalpag + 200)*qtdagua;              
                            printf("\nÁgua adicionada!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();

                        }else if(rcp2 == 3){
                            qtdrefri = qtdrefri + 1;            
                            quantidadeprodbebd = quantidadeprodbebd + 1;                
                            totalpag = (totalpag + 500)*qtdrefri;                            
                            printf("\nRefrigerante adicionado!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();

                        }else if(rcp2 < 1){
                            printf("\nProducto Inexistente!!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();


                        }else if(rcp2 > 4){
                            printf("\nProducto Inexistente!!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();
                        }
                    }while(rcp2 != 4);
                }
            }while(rp1 != 3);
        }
        //Ffatura
        else if(respo == 2){
            do{
                system("clear");
                printf("\n=-----------------------------------------------=");
                printf("\n=                                               =");
                printf("\n=     F A C T U R A:                            =");
                printf("\n=-----------------------------------------------=");
                printf("\n=                                               =");
                if (totalpag == 0){
                    printf("\n= Carrinho vazio!!                              =");
                }
                else{
                    //ABA DAS COMIDAS
                    if (qtdFUnge > 0){
                        printf("\n=  Funge com feijão  X  %dundds = %.0f kz        =", qtdFUnge, qtdFUnge * 1200.0);
                    }

                    if (qtdarroz > 0){
                        printf("\n=  Arroz com frango  X  %dundds = %.0f kz        =", qtdarroz, qtdarroz * 1800.0);
                    }
                    if (qtdcalulu > 0){
                        printf("\n=  Calulu de Peixe   X  %dundds = %.0f kz        =", qtdcalulu, qtdcalulu * 2000.0);
                    }
                    if (qtdsandes > 0){
                        printf("\n=  Sandes Mista      X  %dundds = %.0f  kz        =", qtdsandes, qtdsandes * 800.0);
                    }
                    //ABA DAS BEBIDAS
                    if (qtdsumo > 0){
                        printf("\n=  Sumo              X  %dundds = %.0f  kz        =", qtdsumo, qtdsumo * 400.0);
                    }
                    if (qtdagua > 0){
                        printf("\n=  Água              X  %dundds = %.0f  kz        =", qtdagua, qtdagua * 200.0);
                    }
                    if (qtdrefri > 0){
                        printf("\n=  Refrigerante      X  %dundds = %.0f  kz        =", qtdrefri, qtdrefri * 500.0);
                    }
                }

                printf("\n=                                               =");
                printf("\n=  2- remover                                   =");
                printf("\n=  3- Voltar                                    =");
                printf("\n=                       TOTAL a PAGAR: %d kz     =",totalpag);
                printf("\n------------------------------------------------\n");
                printf(": ");
                scanf("%d",&rp2);
                if (rp2 == 2 && totalpag == 0) {
                        printf("\nAdicione algo ao carrinho primeiro!");
                        printf("\nCarregar Enter...\n");
                        getchar(); getchar();
                }else{
                }
            }while(rp2 != 3);
        }       
    }while(respo != 3);
    system("clear");
    printf("Tchau!!");
    
}