#include<stdio.h>
#define ANCHO 80
#define ALTO 25

void linea(int a, char car) ;
void esc_car(int num, char car) ;
void tapa(int a, char car) ;


int main()	{
	int alto=6, ancho=30, ren;	/* aqui los captura el usuario */
	char c='*';
	esc_car((ALTO -alto)/2, '\n');
	tapa(ancho, c);
	for(ren=1;ren<=alto -2;ren++)
		linea(ancho, c);
	tapa(ancho, c);
	return 0;
}		/*se cierra el main*/

void linea(int a, char car) {
	esc_car( (ANCHO -a)/2, ' ');
	printf("%c",car);
	esc_car(a-2, ' ');
	printf("%c\n", car);
}

void esc_car(int num, char car) {
	int i;
	for(i=1; i<=num; i++)
		putchar(car);
}

void tapa(int a, char car) {
	esc_car( (ANCHO -a)/2, ' ');
	esc_car(a, car);
	printf("\n");
}

/*
#include<stdio.h>
#include<stdlib.h>
void espacios(int N,char s) ;
int main(){
saltolinea();
tapa();
printf("\n");
cuerpo();
tapa();
saltolinea();
return 0;
}

void saltolinea(){
    int i;
    for (i = 0; i <= 10; i++)
    {
        printf("\n");
    }
}

void tapa(){
    char t= '*',s=" ";
    espacios(25,t);
    espacios(30,s);
    espacios(25,s);
}
/*
cuerpo(){
    int i,a=25,b=55;
    char c='*';
    for (i = 0; i <= 80; i++)
    {
        if (i == a || i == b)
        {
            printf("%c",c);
        }
        else
        {
            printf("w");
        }
        
    }
    
}
void espacios(int N,char s){
    int i;
    for (i = 0; i <= N; i++)
    {
        printf("%c",&s);
    }
       
}
*/