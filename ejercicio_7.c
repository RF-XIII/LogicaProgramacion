/*
#include<stdio.h>
#include<stdlib.h>

int main(){

}
*/
#include<stdio.h>
#define pago 25
#define hora 23
#define min_seg 59
int main(){
    int hrs=0,min=0,seg=0;
    hrs=val_tmp(hora);
    printf("\nhoras %d\n",hrs);
    min=val_tmp(min_seg);
    printf("\nminutos %d\n",min);
    seg=val_tmp(min_seg);
    printf("\nsegundos %d\n",seg);
    printf("total a pagar: %d\n",sum_pago(hrs,min,seg));
    return 0;
}
int val_tmp(validacion){
    int tiempo=0;
    do{
        printf("ingrese su tiempo de recorrido 0-%d: ",validacion);
        scanf("%d",&tiempo);
    }
    while(tiempo < 0 || tiempo > validacion);
    return tiempo;
}
int sum_pago(hrs,min,seg){
    float total,conv_hrs,conv_min,conv_seg;
    conv_hrs=hrs*60;
    conv_min=(conv_hrs+min)*60;
    conv_seg=conv_min+seg;
    total=(conv_seg/3600)*pago;
    return total;

}
