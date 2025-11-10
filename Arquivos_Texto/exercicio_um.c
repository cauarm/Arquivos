#include <stdio.h>
#include <stdlib.h>

/*-------------------------------*/

void medias(char arquivo[80], int *aprovados, int *reprovados){

    float n1,n2,n3,media;
    n1 = n2 = n3 = media = 0;
    char nome[100];

    FILE *f = fopen(arquivo, "r");
    if(f==NULL){
        printf("Erro na leitura do arquivo %s\n", arquivo);
        exit(0);
    }

    *aprovados = 0;
    *reprovados = 0;

    while(fgets(nome, 100, f) != NULL){
        fscanf(f,"%f %f %f\n", &n1, &n2, &n3);

        media = (n1 + n2 + n3) / 3;

        if(media>=6){
            (*aprovados)++;
        }else{
            (*reprovados)++;
        }
    }

    fclose(f);
}

/*-------------------------------*/

int main(){

    char arquivo[80];
    int aprovados, reprovados;

    printf("Digite o nome do arquivo: \n");
    scanf("%s", arquivo);

    medias(arquivo,&aprovados,&reprovados);

    printf("Aprovados: %d | Reprovados: %d\n", aprovados, reprovados);

    return 0;
}

