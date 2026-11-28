#include <stdio.h>
#include <stdlib.h>
#include <locale.h>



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
    setlocale(LC_ALL, "");
    //variaveis de escholha
    int respo,rp1,rp2,rcp1,rcp2,itemRemover;
    //variaveis produtos de comida
    int qtdarroz = 0, qtdcalulu = 0, qtdFUnge = 0, qtdsandes = 0;
    //variaveis produtos de bebida
    int qtdrefri = 0, qtdsumo = 0, qtdagua = 0;
    //variáveis de quantidade
    int quantidadeprodcomd = 0, quantidadeprodbebd = 0;
    int totalpag = 0;

    do{
        system("cls || clear");
        PainelPrincipal();
        scanf("%d",&respo);
        //MENU
        if(respo == 1){
            do{
                system("cls || clear");
                PainelPrincipal_MENU();
                scanf("%d",&rp1);
                if(rp1 == 1){
                    do{
                        system("cls || clear");
                        PainelPrincipal_Menu_Comida();
                        scanf("%d",&rcp1);
 
                        if (rcp1 >= 1 && rcp1 < 5 && quantidadeprodcomd >= 3){
                            system("cls || clear");
                            PainelPrincipal_Menu_Comida();
                            printf("Limite Máximo de Comida 3!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();

                        }else if(rcp1 == 1){
                            qtdFUnge += 1;
                            quantidadeprodcomd += 1;
                            totalpag += 1200;                            
                            printf("\nFunje com feijão adicionado!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();

                        }else if(rcp1 == 2){
                            qtdarroz += 1;
                            quantidadeprodcomd += 1;
                            totalpag += 1800;                            
                            printf("\nArroz com frango adicionado!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();

                        }else if(rcp1 == 3){
                            qtdcalulu += 1;
                            quantidadeprodcomd += 1;
                            totalpag += 2000;              
                            printf("\nCalulu de peixe adicionado!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();

                        }else if(rcp1 == 4){
                            qtdsandes += 1;                    
                            quantidadeprodcomd += 1;
                            totalpag += 800;
                            printf("\nSandes Mista adicionado!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();

                        }else if(rcp1 < 1 && rcp1){
                            printf("\nProducto Inexistente!!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();
                        }
                    }while(rcp1 != 5);
                }else if(rp1 == 2){
                    do{
                        system("cls || clear");
                        PainelPrincipal_Menu_bebida();
                        scanf("%d",&rcp2);

                        if (rcp2 >= 1 && rcp2 < 4 && quantidadeprodbebd >= 3){
                            system("cls || clear");
                            PainelPrincipal_Menu_bebida();
                            printf("Limite Máximo de bebida 3!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();

                        }else if(rcp2 == 1){
                            qtdsumo += 1;                 
                            quantidadeprodbebd += 1;
                            totalpag += 400;           
                            printf("\nSumo adicionado!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();

                        }else if(rcp2 == 2){
                            qtdagua += 1;              
                            quantidadeprodbebd += 1;
                            totalpag += 200;              
                            printf("\nÁgua adicionada!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();

                        }else if(rcp2 == 3){
                            qtdrefri += 1;            
                            quantidadeprodbebd += 1;                
                            totalpag += 500;                            
                            printf("\nRefrigerante adicionado!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();

                        }else if(rcp2 < 1 && rcp2 > 4){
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
                system("cls || clear");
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

                printf("\n=                                                =");
                printf("\n=  1- remover                                    =");
                printf("\n=  2- pagar                                      =");
                printf("\n=  3- Voltar                                     =");
                printf("\n=                       TOTAL a PAGAR: %d kz     =",totalpag);
                printf("\n------------------------------------------------\n");
                printf(": ");
                scanf("%d",&rp2);
                if (rp2 == 1 && totalpag == 0) {
                        printf("\nAdicione algo ao carrinho primeiro!");
                        printf("\nCarregar Enter...\n");
                        getchar(); getchar();
                }else if(rp2 == 1 && totalpag > 0){
                    do{
                        system("cls || clear");
                        printf("\n=-----------------------------------------------=");
                        printf("\n=     R E M O Ç Ã O:                            =");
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
                        printf("\n=                                               =");
                        printf("\n=  0- Voltar                                    =");
                        printf("\n=                       TOTAL a PAGAR: %d kz     =",totalpag);
                        printf("\n------------------------------------------------\n");
                        printf("\n                                                 ");
                        printf("\nQual item deseja remover (1 unidade)?");
                        printf("\n1- Funje (%d) | 2- Arroz (%d) | 3- Calulu (%d) | 4- Sandes (%d)", qtdFUnge, qtdarroz, qtdcalulu, qtdsandes);
                        printf("\n5- Sumo (%d)  | 6- Água (%d)  | 7- Refri (%d)  | \n: ", qtdsumo, qtdagua, qtdrefri);
                        scanf("%d", &itemRemover);

                        if (itemRemover == 1 && qtdFUnge > 0) {
                            qtdFUnge--;
                            quantidadeprodcomd--;
                            totalpag -= 1200;
                            printf("\n1 Funje com feijão removido!\n");
                            getchar(); getchar();
                        } else if (itemRemover == 2 && qtdarroz > 0) {
                            qtdarroz--;
                            quantidadeprodcomd--;
                            totalpag -= 1800;
                            printf("\n1 Arroz com frango removido!\n");
                            getchar(); getchar();
                        } else if (itemRemover == 3 && qtdcalulu > 0) {
                            qtdcalulu--;
                            quantidadeprodcomd--;
                            totalpag -= 2000;
                            printf("\n1 Calulu de peixe removido!\n");
                            getchar(); getchar();
                        } else if (itemRemover == 4 && qtdsandes > 0) {
                            qtdsandes--;
                            quantidadeprodcomd--;
                            totalpag -= 800;
                            printf("\n1 Sandes Mista removida!\n");
                            getchar(); getchar();
                        } else if (itemRemover == 5 && qtdsumo > 0) {
                            qtdsumo--;
                            quantidadeprodbebd--;
                            totalpag -= 400;
                            printf("\n1 Sumo removido!\n");
                            getchar(); getchar();
                        } else if (itemRemover == 6 && qtdagua > 0) {
                            qtdagua--;
                            quantidadeprodbebd--;
                            totalpag -= 200;
                            printf("\n1 Água removida!\n");
                            getchar(); getchar();
                        } else if (itemRemover == 7 && qtdrefri > 0) {
                            qtdrefri--;
                            quantidadeprodbebd--;
                            totalpag -= 500;
                            printf("\n1 Refrigerante removido!\n");
                            getchar(); getchar();
                        } else if (itemRemover < 0 || itemRemover > 7) {
                            printf("Item Inválido!!");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();
                        } else if((itemRemover > 0 && itemRemover <= 7) && itemRemover != 0){
                            printf("\nnão está no carrinho!\n");
                            printf("\nCarregar Enter...\n");
                            getchar(); getchar();
                        }                  
                    }while(itemRemover != 0 && totalpag > 0);
                }else if(rp2 == 2 && totalpag == 0){
                    printf("Não há nada no carrinho!");
                    printf("\nCarregar Enter...\n");
                    getchar(); getchar();
                }else if(rp2 == 2 && totalpag > 0){
                    printf("Em desevolvimento!");
                    printf("\nCarregar Enter...\n");
                    getchar(); getchar();
                }
            }while(rp2 != 3);
        }       
    }while(respo != 3);
    system("cls || clear");
    printf("Tchau!!\n");
    
    return 0;
}