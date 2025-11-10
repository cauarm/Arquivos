#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*-------------------------*/

float media(char mat[10],char arquivo[80]){

    float n1,n2,n3;
    n1 = n2 = n3 = 0;
    char aluno[10];

    FILE *f = fopen(arquivo, "r");
    if(f==NULL){
        printf("Erro na leitura do arquivo %s\n", arquivo);
        exit(1);
    }

    while(fscanf(f, "%s %f %f %f", aluno, &n1, &n2, &n3) == 4){
        if(strcmp(mat, aluno) == 0){
            float resultado = (n1+n2+n3) / 3;
            fclose(f);
            return resultado;
         }
    }

    fclose(f);

    return -1.0;
}

/*-------------------------*/

int main(){

    char arquivo[80];
    char mat[10];

    printf("Digite a matricula do aluno: \n");
    scanf("%s", mat);

    printf("Digite o nome do arquivo: \n");
    scanf("%s", arquivo);

    float m = media(mat, arquivo);

    if(media!=-1){
        printf("Media do aluno: %.2f\n", m);
    }else{
        printf("Aluno nao encontrado.\n");
    }

    return 0;
}