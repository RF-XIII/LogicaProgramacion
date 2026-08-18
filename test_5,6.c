#include<stdio.h>
/*Romero Barco Daniel*/
/*1NM15*/
int main(){
    int calif=0;    
    printf("dame la calificacion del alumno 0-10: ");
    scanf("%d",&calif);
    lee_calif(calif);
    return(0);
}
void lee_calif(cal){
    int m;
    if(cal >= 0 && cal <= 10){
        printf("la calificacion se encuentra en rango ");
        switch(cal){    
            case 0:
            printf("cero ");
            break;
            case 1:    
            printf("uno ");    
            break;    
            case 2:    
            printf("dos ");    
            break;    
            case 3:    
            printf("tres ");    
            break;    
            case 4:    
            printf("cuatro ");    
            break;    
            case 5:    
            printf("cinco ");    
            break;    
            case 6:    
            printf("seis ");    
            break;    
            case 7:    
            printf("siete ");    
            break;    
            case 8:    
            printf("ocho ");    
            break;    
            case 9:    
            printf("nueve ");    
            break;    
            case 10:    
            printf("diez ");    
            break;    
            default:    
            printf("error");    
            break;    
        }    
    }
    else{
        printf("error");
    }
}