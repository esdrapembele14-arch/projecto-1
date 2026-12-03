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
    printf("\n=    3- S T O C K                     =");
    printf("\n=    4- S A I R                       =");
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
    //STOCK DISPONÍVEL NA CANTINA
    int stockFunge = 5, stockArroz = 5, stockCalulu = 3, stockSandes = 10;
    int stockSumo = 8, stockAgua = 12, stockRefri = 6;
    int a;
    int metodopag,tipoCliente,desconto = 0,valorFinal = 0,troco = 0,valorEntregue = 0;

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
                        //MENU COMIDA
                        system("cls || clear");
                        PainelPrincipal_Menu_Comida();
                        scanf("%d",&rcp1);

                        if(rcp1 == 1){
                            if (stockFunge > 0){
                                qtdFUnge += 1;
                                stockFunge -= 1;
                                quantidadeprodcomd += 1;
                                totalpag += 1200;                            
                                printf("\nFunje com feijão adicionado!\n");
                                printf("\nCarregar Enter...\n");
                                getchar(); getchar();
                            } else {
                                printf("\nO Funje com feijão acabou!\n");
                                printf("\nCarregar Enter...\n");
                                getchar(); getchar();
                            }
                        }else if(rcp1 == 2){
                            if(stockArroz > 0){
                               qtdarroz += 1;
                               stockArroz -= 1;
                               quantidadeprodcomd += 1;
                               totalpag += 1800;                            
                                printf("\nArroz com frango adicionado!\n");
                                printf("\nCarregar Enter...\n");
                                getchar(); getchar();
                            } else {
                                printf("\nO Arroz com frango acabou!\n");
                                printf("\nCarregar Enter...\n");
                                getchar(); getchar();
                            }
                        }else if(rcp1 == 3){
                            if(stockCalulu > 0){
                                qtdcalulu += 1;
                                stockCalulu -= 1;
                                quantidadeprodcomd += 1;
                                totalpag += 2000;              
                                printf("\nCalulu de peixe adicionado!\n");
                                printf("\nCarregar Enter...\n");
                                getchar(); getchar();
                            }else {
                                printf("\nO Calulu de peixe acabou!\n");
                                printf("\nCarregar Enter...\n");
                                getchar(); getchar();
                            }
                        }else if(rcp1 == 4){
                            if(stockSandes > 0){
                                qtdsandes += 1;         
                                stockSandes -= 1;           
                                quantidadeprodcomd += 1;
                                totalpag += 800;
                                printf("\nSandes Mista adicionado!\n");
                                printf("\nCarregar Enter...\n");
                                getchar(); getchar();
                            }else {
                                printf("\nA Sandes Mista acabou!\n");
                                printf("\nCarregar Enter...\n");
                                getchar(); getchar();
                            }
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


                        if (rcp2 == 1){
                            if(stockSumo > 0){
                                qtdsumo += 1;
                                stockSumo -= 1;                 
                                quantidadeprodbebd += 1;
                                totalpag += 400;           
                                printf("\nSumo adicionado!\n");
                                printf("\nCarregar Enter...\n");
                                getchar(); getchar();
                            }else {
                                printf("\nO Sumo Acabou!\n");
                                printf("\nCarregar Enter...\n");
                                getchar(); getchar();
                            }
                        }else if(rcp2 == 2){
                            if(stockAgua > 0){
                                qtdagua += 1; 
                                stockAgua -= 1;             
                                quantidadeprodbebd += 1;
                                totalpag += 200;              
                                printf("\nÁgua adicionada!\n");
                                printf("\nCarregar Enter...\n");
                                getchar(); getchar();
                            }else{
                                printf("\nA Água acabou!\n");
                                printf("\nCarregar Enter...\n");
                                getchar(); getchar();
                            }

                        }else if(rcp2 == 3){
                            if(stockRefri > 0){
                                qtdrefri += 1;            
                                stockRefri -= 1;
                                quantidadeprodbebd += 1;                
                                totalpag += 500;                            
                                printf("\nRefrigerante adicionado!\n");
                                printf("\nCarregar Enter...\n");
                                getchar(); getchar();
                            }else{
                                printf("\nO Refrigerante acabou!\n");
                                printf("\nCarregar Enter...\n");
                                getchar(); getchar();
                            }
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
                        printf("\n=  Funge com feijão  X  %-1dundds = %-6.0f kz      =", qtdFUnge, qtdFUnge * 1200.0);
                    }

                    if (qtdarroz > 0){
                        printf("\n=  Arroz com frango  X  %-1dundds = %-6.0f kz      =", qtdarroz, qtdarroz * 1800.0);
                    }
                    if (qtdcalulu > 0){
                        printf("\n=  Calulu de Peixe   X  %-1dundds = %-6.0f kz      =", qtdcalulu, qtdcalulu * 2000.0);
                    }
                    if (qtdsandes > 0){
                        printf("\n=  Sandes Mista      X  %-1dundds = %-6.0f kz      =", qtdsandes, qtdsandes * 800.0);
                    }
                    //ABA DAS BEBIDAS
                    if (qtdsumo > 0){
                        printf("\n=  Sumo              X  %-1dundds = %-6.0f kz      =", qtdsumo, qtdsumo * 400.0);
                    }
                    if (qtdagua > 0){
                        printf("\n=  Água              X  %-1dundds = %-6.0f kz      =", qtdagua, qtdagua * 200.0);
                    }
                    if (qtdrefri > 0){
                        printf("\n=  Refrigerante      X  %-1dundds = %-6.0f kz      =", qtdrefri, qtdrefri * 500.0);
                    }
                }

                printf("\n=                                               =");
                printf("\n=  1- remover                                   =");
                printf("\n=  2- pagar                                     =");
                printf("\n=  3- Voltar                                    =");
                printf("\n=                    TOTAL a PAGAR: %-4d kz     =",totalpag);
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
                                printf("\n=  Funge com feijão  X  %-1dundds = %-4.0f kz        =", qtdFUnge, qtdFUnge * 1200.0);
                            }

                            if (qtdarroz > 0){
                                printf("\n=  Arroz com frango  X  %-1dundds = %-4.0f kz        =", qtdarroz, qtdarroz * 1800.0);
                            }
                            if (qtdcalulu > 0){
                                printf("\n=  Calulu de Peixe   X  %-1dundds = %-4.0f kz        =", qtdcalulu, qtdcalulu * 2000.0);
                            }
                            if (qtdsandes > 0){
                                printf("\n=  Sandes Mista      X  %-1dundds = %-4.0f kz        =", qtdsandes, qtdsandes * 800.0);
                            }
                            //ABA DAS BEBIDAS
                            if (qtdsumo > 0){
                                printf("\n=  Sumo              X  %-1dundds = %-4.0f kz        =", qtdsumo, qtdsumo * 400.0);
                            }
                            if (qtdagua > 0){
                                printf("\n=  Água              X  %-1dundds = %-4.0f kz        =", qtdagua, qtdagua * 200.0);
                            }
                            if (qtdrefri > 0){
                                printf("\n=  Refrigerante      X  %-1dundds = %-4.0f kz        =", qtdrefri, qtdrefri * 500.0);
                            }
                        }

                        printf("\n=                                               =");
                        printf("\n=                                               =");
                        printf("\n=  0- Voltar                                    =");
                        printf("\n=                    TOTAL a PAGAR: %-4d kz     =",totalpag);
                        printf("\n------------------------------------------------\n");
                        printf("\nQual item deseja remover (1 unidade)?");
                        printf("\n1- Funje (%d) | 2- Arroz (%d) | 3- Calulu (%d) | 4- Sandes (%d)", qtdFUnge, qtdarroz, qtdcalulu, qtdsandes);
                        printf("\n5- Sumo (%d)  | 6- Água (%d)  | 7- Refri (%d)  | \n: ", qtdsumo, qtdagua, qtdrefri);
                        scanf("%d", &itemRemover);

                        if (itemRemover == 1 && qtdFUnge > 0) {
                            qtdFUnge--;
                            quantidadeprodcomd--;
                            stockFunge += 1; 
                            totalpag -= 1200;
                            printf("\n1 Funje com feijão removido!\n");
                            getchar(); getchar();
                        } else if (itemRemover == 2 && qtdarroz > 0) {
                            qtdarroz--;
                            stockArroz += 1;
                            quantidadeprodcomd--;
                            totalpag -= 1800;
                            printf("\n1 Arroz com frango removido!\n");
                            getchar(); getchar();
                        } else if (itemRemover == 3 && qtdcalulu > 0) {
                            qtdcalulu--;
                            stockCalulu += 1;
                            quantidadeprodcomd--;
                            totalpag -= 2000;
                            printf("\n1 Calulu de peixe removido!\n");
                            getchar(); getchar();
                        } else if (itemRemover == 4 && qtdsandes > 0) {
                            qtdsandes--;
                            stockSandes += 1;
                            quantidadeprodcomd--;
                            totalpag -= 800;
                            printf("\n1 Sandes Mista removida!\n");
                            getchar(); getchar();
                        } else if (itemRemover == 5 && qtdsumo > 0) {
                            qtdsumo--;
                            stockSumo += 1;
                            quantidadeprodbebd--;
                            totalpag -= 400;
                            printf("\n1 Sumo removido!\n");
                            getchar(); getchar();
                        } else if (itemRemover == 6 && qtdagua > 0) {
                            qtdagua--;
                            stockAgua += 1;
                            quantidadeprodbebd--;
                            totalpag -= 200;
                            printf("\n1 Água removida!\n");
                            getchar(); getchar();
                        } else if (itemRemover == 7 && qtdrefri > 0) {
                            qtdrefri--;
                            stockRefri += 1;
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
                    do{
                        system("cls || clear");
                        printf("\n=-----------------------------------------------=");
                        printf("\n=                                               =");
                        printf("\n=     T O T A L  A  P A G A R: %-4d kz          =",totalpag);
                        printf("\n=-----------------------------------------------=");
                        printf("\n=                                               =");
                        if(totalpag > 0){
                            //ABA DAS COMIDAS
                            if (qtdFUnge > 0){
                                printf("\n=  Funge com feijão  X  %-1dundds = %-4.0f  kz       =", qtdFUnge, qtdFUnge * 1200.0);
                            }

                            if (qtdarroz > 0){
                                printf("\n=  Arroz com frango  X  %-1dundds = %-4.0f  kz       =", qtdarroz, qtdarroz * 1800.0);
                            }
                            if (qtdcalulu > 0){
                                printf("\n=  Calulu de Peixe   X  %-1dundds = %-4.0f  kz       =", qtdcalulu, qtdcalulu * 2000.0);
                            }
                            if (qtdsandes > 0){
                                printf("\n=  Sandes Mista      X  %-1dundds = %-4.0f  kz       =", qtdsandes, qtdsandes * 800.0);
                            }
                            //ABA DAS BEBIDAS
                            if (qtdsumo > 0){
                                printf("\n=  Sumo              X  %-1dundds = %-4.0f  kz       =", qtdsumo, qtdsumo * 400.0);
                            }
                            if (qtdagua > 0){
                                printf("\n=  Água              X  %-1dundds = %-4.0f  kz       =", qtdagua, qtdagua * 200.0);
                            }
                            if (qtdrefri > 0){
                                printf("\n=  Refrigerante      X  %-1dundds = %-4.0f  kz       =", qtdrefri, qtdrefri * 500.0);
                            }
                        }

                        printf("\n=                                               =");
                        printf("\n=  1- Cash                                      =");
                        printf("\n=  2- TPA                                       =");
                        printf("\n=  3- Voltar                                    =");
                        printf("\n=                                               =");
                        printf("\n------------------------------------------------\n");
                        printf(": ");
                        scanf("%d",&metodopag);

                        if(metodopag == 1){
                            // 1. Escolha do tipo de cliente (com opção 0 para cancelar)
                            do{
                                printf("\n::::::::::::::::::\n");
                                printf("1 - Aluno \n");
                                printf("2 - Cliente normal \n");
                                printf("0 - Cancelar\n");
                                printf("Opção: ");
                                scanf("%d", &tipoCliente);

                                if (tipoCliente != 1 && tipoCliente != 2 && tipoCliente != 0) {
                                    printf("\nOpção inválida! Digite 1, 2 ou 0 para cancelar.\n");
                                }
                            } while (tipoCliente != 1 && tipoCliente != 2 && tipoCliente != 0);

                            // Se digitou 0, volta para o menu de pagamento (Cash / TPA / Voltar)
                            if (tipoCliente == 0) {
                                continue;
                            }

                            // 2. Cálculo do desconto
                            if (tipoCliente == 1) {
                                desconto = totalpag * 0.10; // 10%
                            } else {
                                desconto = totalpag * 0.03; // 3%
                            } 
                            valorFinal = totalpag - desconto;

                            // 3. Mostra o valor com desconto antes de pedir o dinheiro
                            printf("\nTotal a pagar: %d kz", valorFinal);
                            printf("\nValor entregue pelo cliente (kz): ");
                            scanf("%d", &valorEntregue);

                            // 4. Validação do pagamento e recibo
                            if(valorEntregue >= valorFinal){
                                troco = valorEntregue - valorFinal;

                                printf("\n=================================================");
                                printf("\n=  PAGAMENTO CONCLUÍDO COM SUCESSO!             =");
                                printf("\n=                                               =");
                                printf("\n=  Total         : %-4d kz                      =", totalpag);
                                printf("\n=  Desconto      : %-4d kz                      =", desconto);
                                printf("\n=  Entregue      : %-4d kz                      =", valorEntregue);
                                printf("\n=  Troco         : %-4d kz                      =", troco);
                                printf("\n=                                               =");
                                printf("\n=================================================\n");

                                // Zera o carrinho para o próximo cliente
                                qtdFUnge = 0; qtdarroz = 0; qtdcalulu = 0; qtdsandes = 0;
                                qtdsumo = 0; qtdagua = 0; qtdrefri = 0;
                                totalpag = 0;

                                printf("\nCarregar Enter para voltar ao menu...\n");
                                getchar(); getchar();
                                metodopag = 3;
                                rp2 = 3; // Sai direto para o Menu Principal
                                break;
                            } else {
                                printf("\nValor insuficiente! Faltam %d kz.\n", valorFinal - valorEntregue);
                                printf("\nCarregar Enter...\n");
                                getchar(); getchar();
                            }
                        }else if(metodopag == 2){
                            do{
                                printf("\n::::::::::::::::::\n");
                                printf("1 - Aluno \n");
                                printf("2 - Cliente normal \n");
                                printf("0 - Cancelar\n");
                                printf("Opção: ");
                                scanf("%d", &tipoCliente);

                                if (tipoCliente != 1 && tipoCliente != 2 && tipoCliente != 0) {
                                printf("\nOpção inválida! Digite 1, 2 ou 0 para cancelar.\n");
                                }
                            } while (tipoCliente != 1 && tipoCliente != 2 && tipoCliente != 0);

                            // Se digitou 0, volta para o menu de pagamento (Cash / TPA / Voltar)
                                if (tipoCliente == 0) {
                                continue;
                                }
                            // 2. Cálculo do desconto
                                if (tipoCliente == 1) {
                                desconto = totalpag * 0.10; // 10%
                                } else {
                                desconto = totalpag * 0.03; // 3%
                                } 
                            valorFinal = totalpag - desconto;

                            int PIN, tentativas = 0;

                            printf("\nTOTAL A DEBITAR NO CARTÃO: %d kz\n", valorFinal);
                            do{
                                printf("Insira o PIN do TPA: ");
                                scanf("%d", &PIN);
                                if(PIN == 1234){
                                    printf("\n=================================================");
                                    printf("\n=  PAGAMENTO VIA TPA APROVADO!                  =");
                                    printf("\n=                                               =");
                                    printf("\n=  Total         : %-4d kz                    =", totalpag);
                                    printf("\n=  Desconto      : %-4d kz                    =", desconto);
                                    printf("\n=  Valor Debitado: %-4d kz                    =", valorFinal);
                                    printf("\n=                                               =");
                                    printf("\n=  VOLTE SEMPRE!                                =");
                                    printf("\n=================================================\n");
            
                                    qtdFUnge = 0; qtdarroz = 0; qtdcalulu = 0; qtdsandes = 0;
                                    qtdsumo = 0; qtdagua = 0; qtdrefri = 0;
                                    totalpag = 0;
            
                                    printf("\nCarregar Enter para voltar ao menu...\n");
                                    getchar(); getchar();
                                    metodopag = 3;
                                    rp2 = 3;
                                    break;
                                } else {
                                        tentativas++;
                                        if(tentativas < 3){
                                        printf("\nPIN Incorreto! Tentativas restantes: %d\n", 3 - tentativas);
                                        } else {
                                        printf("\nOperação cancelada por excesso de tentativas!\n");
                                        printf("\nCarregar Enter...\n");
                                        getchar(); getchar();
                                    }
                                }
                            }while(tentativas < 3);
                        }
                    }while(metodopag != 3);
                }
                
            }while(rp2 != 3);
        }else if (respo == 3){

            //Painel Stock Disponível
            do{
                system("cls || clear");
                printf("\n-----------------------------------------------------");
                printf("\n=          S T O C K   D I S P O N Í V E L          =");
                printf("\n=---------------------------------------------------=");
                printf("\n=  COMIDAS:                                         =");
                printf("\n=    Funge com feijão : %2d undds                    =", stockFunge);
                printf("\n=    Arroz com frango : %2d undds                    =", stockArroz);
                printf("\n=    Calulu de peixe  : %2d undds                    =", stockCalulu);
                printf("\n=    Sandes Mista     : %2d undds                    =", stockSandes);
                printf("\n=---------------------------------------------------=");
                printf("\n=  BEBIDAS:                                         =");
                printf("\n=    Sumo             : %2d undds                    =", stockSumo);
                printf("\n=    Água             : %2d undds                    =", stockAgua);
                printf("\n=    Refrigerante     : %2d undds                    =", stockRefri);
                printf("\n=                                                   =");
                printf("\n=    0-voltar                                       =");
                printf("\n-----------------------------------------------------\n");
                printf("\n: ");
                scanf("%d", &a);
            }while(a != 0);
        }       

    }while(respo != 4);
    system("cls || clear");
    printf("Tchau!!\n");
    
    return 0;
}
