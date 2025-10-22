#include<stdio.h>
int main(){
	int count_vowel = 0;
	int count_consonant = 0;
	char word[50];
	printf("enter your word = \n");
	scanf("%s",word);
	int i = 0;
	while(word[i] != '\0'){
		if((word[i] == 'a'|| word[i] == 'e'|| word[i] == 'i'|| word[i] == 'o'|| word[i] == 'u')||(word[i] == 'A'|| word[i] == 'E'|| word[i] == 'I'|| word[i] == 'O'|| word[i] == 'U')){
	
		count_vowel =count_vowel + 1;
			}
		else if((word[i] >= 'a'&&word[i] <='z')|| (word[i] >='A'&& word[i] <= 'Z')){

		count_consonant = count_consonant + 1;
			}
		i++;
	}
	printf("number of vowels  are = %d \n",count_vowel);
		printf("number of consonants are = %d ",count_consonant);
	return 0;
}