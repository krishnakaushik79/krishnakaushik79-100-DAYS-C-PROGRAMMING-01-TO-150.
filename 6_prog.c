/*WAP TO FIND THE SUM AND PRODUCT OF ELEMENTS OF ANTI DIAGONAL MATRIX*/


#include <stdio.h>

int main() {
    int n, i, j, sum = 0, product = 1;

    printf("Enter size of square matrix: ");
    scanf("%d", &n);

    int a[n][n];

    
    printf("Enter elements of matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

   
    printf("Anti-diagonal elements: ");
    for (i = 0; i < n; i++) {
        int element = a[i][n-1-i];   
        printf("%d ", element);
        sum += element;
        product *= element;
    }

    
    printf("\nSum = %d\n", sum);
    printf("Product = %d\n", product);

    return 0;
}

