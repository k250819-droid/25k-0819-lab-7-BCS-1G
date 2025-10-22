#include<stdio.h>
int main(){
	char str[100];
	int diff = 'a' - 'A';
	printf("enter your sentance\n");
	scanf("%[^\n]",str);
	int i=0;
	while(str[i] != '\0'){
		if(str[i]>='a' && str[i]<='z'){
		str[i] = str[i] - diff;
			}
		else if(str[i]>='A' && str[i]<='Z'){
		str[i] = str[i] + diff;
				}
		i++;
	}
	printf("converted message = %s",str);
	return 0;
}