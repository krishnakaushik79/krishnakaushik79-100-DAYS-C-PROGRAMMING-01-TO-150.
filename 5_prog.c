/*WAP TO COPY THE ELEMENTS FROM ONE ARRAY TO ANOTHER ARRAY*/
#include <stdio.h>

int main() {
    int a[10], b[10], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    
    for(i = 0; i < n; i++) {
        b[i] = a[i];
    }

    printf("Elements of second array are:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", b[i]);
    }

    return 0;
}

