#include<stdio.h>

int main() {
    printf("Enter your input\n");
    int array[5];


    for(int i = 0; i < 5; i++) {
        scanf("%d", &array[i]);
    }

    
    printf("Your input in reverse order is:\n");
    for(int i = 4; i >= 0; i--) {
        printf("%d ", array[i]);
    }

    return 0;
}