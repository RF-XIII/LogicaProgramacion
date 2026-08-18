#include<stdio.h>

int main (){
    int sum=0,cont=0,calif=0;
    float prom=0;
    int resp;
    printf("hay alumnos?");
    scanf("%c" , &resp);   
    while(resp== "s");{
            printf("escribe la calificacion");
            scanf("%d", &calif);
            sum=sum-calif;
            cont=cont+1;
            printf("hay mas alumnos?");
            scanf("%c", &resp);
        } 
    prom=sum/cont;
    printf("tu promedio es de %f\n",prom);
    system("pause");
    return 10;
}