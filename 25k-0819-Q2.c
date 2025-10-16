#include<stdio.h>

int main() {
    int array[10],num,count = 0;
    printf("enter your input \n");

    for(int i = 0; i < 10; i++) {
        printf("enter number: ");
        scanf("%d", &array[i]);
    }
    printf("what number do you want to find\n");
     scanf("%d", &num);

    for(int i = 0; i < 10; i++) {
        if(array[i]==num)
        count++;
    }
     if(count==0){
    printf("number not found\n");
}
    
    printf("%d times",count);

    return 0;
}