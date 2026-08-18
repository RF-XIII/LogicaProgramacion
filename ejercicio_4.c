#include<stdio.h>
#include<stdlib.h>
int fibo(int a,int b);
int main(){
    printf("la serie de Fibonachi: ");
    fibo(0, 1);
    return 0;
}
int fibo(int a,int b){
    int i,frst=0,lst=0;
    frst = a;
    lst = b;
    printf("%d",frst);
    printf("%d",lst);
    for (i = 0; i < 10; i++)
    {
        lst=frst+lst;
        printf("%d",lst);
        lst = lst;
        
    }
    
}