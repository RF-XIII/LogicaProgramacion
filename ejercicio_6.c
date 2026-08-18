#include<stdio.h>
#include<stdlib.h>
int factor2(int val);
int main(){
    int vlr=0,res=0;
    printf("ingrese el numero: ");
    scanf("%d",&vlr);
    res = factor2(vlr);
    printf("el factorial es: %d",res);
    return 0;
}
int factor2(int val){
    int i,resp=val;
    for (i = 1; i < val; i++)
    {
        resp= i * resp;
    }
    return resp;
}
/*
#include <stdio.h>

int factor2(num){
    int fact=num;
    int i;
    for (i = 1; i < num; i++)
    {
        fact=i*fact;
    }
    return fact;
}
int main(){
    int numero=0;
    int factt=0;
    printf("escribe un numero entero ");
    scanf("%d",&numero);
    printf("factorial %d",factor2(numero));
}
*/