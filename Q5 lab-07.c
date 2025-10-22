#include<stdio.h>
#include<limits.h>
int main (){
	int arr[10];
	int max = INT_MIN;
	int min = INT_MAX;
	int diff = 0;
	
	printf("enter 10 integers \n");
	for(int i = 0; i < 10; i++){
		scanf("%d",&arr[i]);
			if(max < arr[i])
			max = arr[i];
			if(min > arr[i]){
				min = arr[i];
			}
			
	}
	diff = max - min;
	printf(" difference of highest and lowest number is = %d",diff);
	return 0;
}