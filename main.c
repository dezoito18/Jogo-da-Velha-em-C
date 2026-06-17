#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
//teste git
int main()
{
setlocale(LC_ALL,"");
int venc,start=0,l,c,digP,digI,L2,C2,v;
char jogo[3][3],X,O;
do{
system("cls");
venc=0;
printf("\n\t-------------------\n");
printf("\t|  Jogo da Velha  |");
printf("\n\t-------------------\n");
printf("\t[1]Iniciar [2]Sair\n");
scanf("%d", &start);
for (l=0;l<3;l++)
    for (c=0;c<3;c++)
        jogo[l][c]=' ';
switch (start){
    case 1:
        do{
            v=8;
            if(v!=0){
            v--;
            digI=0;
            digP=0;
            L2=0;
            C2=0;
                printf("   1  2  3\n");
                for (l=0;l<3;l++){
                    printf("%d",l+1);
                        for (c=0;c<3;c++){
                            printf(" %c ",jogo[l][c]);
                            if (c<2){
                                printf("|");
                            }
                        }
                    if (l<2)
                    printf("\n ----------");
                    printf("\n");
                    }
                for (l=2;l>-1;l--){
                    if (jogo[l][0]==jogo[l][1]&&jogo[l][1]==jogo[l][2]&&jogo[l][0]!=' ')
                        venc++;
                    if (jogo[0][l]==jogo[1][l]&&jogo[1][l]==jogo[2][l]&&jogo[0][l]!=' ')
                        venc++;
                }
                if (jogo[0][0]==jogo[1][1]&&jogo[1][1]==jogo[2][2]&&jogo[0][0]!=' ')
                    venc++;
                if (jogo[0][2]==jogo[1][1]&&jogo[1][1]==jogo[2][0]&&jogo[2][0]!=' ')
                    venc++;
                if (venc==0){
                        do{
                            do{
                                printf("escolha a posição [linha/coluna]");
                                scanf("%d%d",&l,&c);
                            }while(l<0&&l>4||c<0&&c>4);
                        }while (jogo[l-1][c-1]!=' ');
                        do{
                            printf("X ou O:");
                            scanf(" %c",&jogo[l-1][c-1]);
                        }while(jogo[l-1][c-1]!='X'&&jogo[l-1][c-1]!='x'&&jogo[l-1][c-1]!='O'&&jogo[l-1][c-1]!='o');
                    }
            }
            else{
                printf("empate...");
            }
        }while(venc==0);
        break;
    case 2:
        printf("Saindo...");
        break;
    default:
        printf("número inválido");
        scanf("%d",&start);
        break;
        }
    }while(start!=2);
}
