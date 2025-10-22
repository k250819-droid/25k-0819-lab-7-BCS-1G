#include<stdio.h>
int main(){
	char str[100];
	printf("enter your input = ");
	scanf("%[^\n]",str);
	printf("your non alphabetic characters are = \n");
	int i = 0;
	while(str[i] !='\0'){
		if (!((str[i]>='a'&&str[i]<='z')||(str[i]>='A'&&str[i]<='Z'))){
			printf("%c",str[i]);
		}
		i++;
	}
		
	return 0;
}