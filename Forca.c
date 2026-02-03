#include <stdio.h>
#include <string.h>
int main() {
    char op, achou, palavra[]="bola", forca[50]="", palavra2[5], caracter;
    int tam, tam2, chances=0, tem, p;
    tam=strlen(palavra);
    printf("A palavra da Forca tem %d letras.\n", tam);
    do {
        tem=0;
        achou=0;
        tam2=strlen(forca);
        printf("Digite uma letra: ");
        caracter=getchar( );
        getchar( );
        for(int i=0; i<tam2; i++) {
            if (forca[i]==caracter) {
                tem=1;
            }
        }
        if (tem==1) {
            printf("A letra %c já foi digitada!\n", caracter);
        }
        else {
            forca[tam2]=caracter;
            for (int i=0; i<tam; i++) {
              if (palavra[i]==caracter) {
                   achou=1;    
                   if (i==0) {
                      p=i+1;
                      printf("A %d letra da Forca\n",p);
                   }
                   else {
                      p=i+1;
                      printf("A %d letra da Forca\n",p);
                   }
               }
           } 
           if (achou==0) {
               chances=chances+1;
           }
           printf("Ja sabe a palavra da Forca: ");
           op=getchar( );
           getchar( );
           if (op=='s') {
              printf("Digite a palavra: ");
              scanf("%s",&palavra2);
              getchar( );
              if (strcmp(palavra,palavra2)==0) {
                   printf("A palavra da Forca está correta\n");
                   printf("Voce ganhou!!!\n");
                   break;
              }
              else {
                  printf("A palavra da Forca está errada\n");
                  printf("Voce perdeu!!!\n");
                  break;
              }
           }      
           else {
              chances=chances+1;
           }    
        }
    } while(chances<=8);
    if (chances>8) {
        printf("Voce perdeu!!!\n");
        printf("A palavra da Forca: %s\n",palavra);
    }
    return 0;
}
