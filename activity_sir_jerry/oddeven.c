#include <stdio.h>
int main() {
    int alrex, omandam;

    printf("enter a number:");
    scanf("%i", &alrex);

    omandam = alrex;

    while (alrex >= 2){

        alrex = alrex - 2;
    }

    if (alrex  == 0){
        printf("the number %i is even\n", omandam);
    }
    else{
        printf("the number %i is odd\n", omandam);
    } }
