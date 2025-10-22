#include<stdio.h>
int main(){
	int frequency[1000] = {0};
	int array[10];
	int num;
	printf("enter your entries = \n");
	for(int i = 0; i<10; i++){
	scanf("%d",&array[i]);	
	}
	for(int i = 0; i<10; i++){
     num  = array[i];
      if( frequency[num] == 0){
      		 frequency[num] = 1;
	  }
	  else{
	  array[i]	= -1; 
	   }
	  
	}
	printf("your entries are \n");
	 for(int i = 0; i<10; i++){
	 	printf("%d ",array[i]);
	 }
	return 0;
}