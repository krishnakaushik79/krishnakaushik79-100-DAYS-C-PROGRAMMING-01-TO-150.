/*WAP TO ACCEPT 8 NUMBERS FROM THE USER AND FIND SUM OF ALL THE ELEMENTS IN ARRAY*/
#include <stdio.h>
int main() {
    int a[8], i, sum = 0;

    printf("Enter 8 numbers: ");
    for(i = 0; i < 8; i++) {
        scanf("%d", &a[i]);
        sum = sum + a[i];   
    }

    printf("Sum of all elements = %d", sum);

    return 0;
}

