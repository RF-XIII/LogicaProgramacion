/*#include<stdio.h>                                  

int main(){
    int grupo[10],calif=0,acum=0;
    do
    {
        printf("escriba la calificacion");
        scanf("%i"&calif);

    } while (/* condition );

}
*/
#include<stdio.h>
#include<stdlib.h>
#define N 4
int lee_calif(int n) ;

int main()	{
	int i, arreglo [11], cal;
	for (i=0; i < 11; i++)
		arreglo[i] = 0;
		
	for (i=1; i <= N; i++) {
		cal = lee_calif(i);
		arreglo[cal] ++;
    }
    
	for (i=0; i < 11; i++)
		printf("%d alumnos sacaron %d \n", arreglo[i], i);
	return 0;
}

int lee_calif(int n) {
	int c;
	do {
		printf("Dame calificacion del alumno %d (0 - 10) \n",  n);
		scanf("%d", &c);
	} while (c < 0 || c > 10);
	return c;
}