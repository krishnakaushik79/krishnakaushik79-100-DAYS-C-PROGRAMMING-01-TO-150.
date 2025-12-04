/*WAP TO READ n NUMBER OF VALUE IN ARRAY AND DISPLAY IN REVERSE ORDER*/
#include <stdio.h>
int main() {
    int n, i, a[n];   

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    printf("Enter numbers: %d", n);
    for(i=0; i<n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Numbers in reverse order:");
    for(i=n-1; i>=0; i--) {
        printf("%d ", a[i]);
    }

    return 0;
}

