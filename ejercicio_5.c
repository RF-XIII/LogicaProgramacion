#include<stdio.h>
#include<stdlib.h>

int main(){
    int cal=0;
    printf("escriba la calificacion: ");
    scanf("%d",&cal);
    calif(cal);
}
int calif(cl){
    switch (cl)
    {
    case 0:
        printf("cero");
        break;
    case 1:
        printf("uno");
        break;
    case 2:
        printf("dos");
        break;
    case 3:
        printf("tes");
        break;
    case 4:
        printf("cuatro");
        break;
    case 5:
        printf("cinco");
        break;
    case 6:
        printf("seis");
        break;
    case 7:
        printf("siete");
        break;
    case 8:
        printf("ocho");
        break;
    case 9:
        printf("nueve");
        break;
    case 10:
        printf("diez");
        break;
    default:
        printf("error");
        break;
    }
}