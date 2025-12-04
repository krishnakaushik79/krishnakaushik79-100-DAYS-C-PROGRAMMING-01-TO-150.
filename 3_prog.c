/*WAP TO SORT ALL ELEMENTS IN ASECENDING ORDER IN AN ARRAY*/

#include <stdio.h>
int main() {
    int a[10], n, i, j, temp;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    printf("Enter numbers: %d", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    
    for(i = 0; i < n; i++) {
        for(j = i+1; j < n; j++) {
            if(a[i] > a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    printf("Numbers in ascending order:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
    
}

