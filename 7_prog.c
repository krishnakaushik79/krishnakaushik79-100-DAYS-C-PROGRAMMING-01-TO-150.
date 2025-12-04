/*WAP TO FIND THE SUM OF UPPER TRIANGLE OF 3*3 MATRIX*/

#include <stdio.h>

int main() {
    int a[3][3], i, j, sum = 0;

    
    printf("Enter elements of 3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (j >= i) {          
                sum += a[i][j];
            }
        }
    }

    
    printf("Sum of upper triangle elements = %d\n", sum);

    return 0;
}

