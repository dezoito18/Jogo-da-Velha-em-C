#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int preencher(char jogo[][3])
{
    int l,c;
    for (l=0;l<3;l++)
        for (c=0;c<3;c++)
            jogo[l][c]=' ';
}
int XeO(char jogo[][3],int l,int c)
{
    do{
        printf("X ou O:");
        scanf(" %c",&jogo[l-1][c-1]);
    }while(jogo[l-1][c-1]!='X'&&jogo[l-1][c-1]!='x'&&jogo[l-1][c-1]!='O'&&jogo[l-1][c-1]!='o');
}
int validador(char jogo[][3])
{
    int l,venc=0;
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
    return venc;
}
void impressao(char jogo2[][3])
{
int l,c;
printf("   1  2  3\n");
for (l=0;l<3;l++){
    printf("%d",l+1);
        for (c=0;c<3;c++){
            printf(" %c ",jogo2[l][c]);
            if (c<2){
                printf("|");
            }
        }
        if (l<2)
            printf("\n ----------");
        printf("\n");
    }
}
void inicio()
{
printf("\n\t-------------------\n");
printf("\t|  Jogo da Velha  |");
printf("\n\t-------------------\n");
printf("\t[1]Iniciar [2]Sair\n");
}
int main()
{
setlocale(LC_ALL,"");
int venc,start=0,l,c,v,ok;
char jogo[3][3],X,O;
do{
system("cls");
venc=0;
inicio();
scanf("%d", &start);
preencher(jogo);
switch (start){
    case 1:
        do{
            v=8;
            if(v!=0){
            v--;
            impressao(jogo);
                venc=validador(jogo);
                if (venc==0){
                        do{
                            do{
                                printf("escolha a posição [linha/coluna]");
                                ok=scanf("%d%d",&l,&c);
                                if (ok!=2)
                                    while (getchar()!='\n')
                                    continue;
                            }while(l<0&&l>4||c<0&&c>4);
                        }while (jogo[l-1][c-1]!=' ');
                        XeO(jogo,l,c);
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
