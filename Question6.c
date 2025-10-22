#include <stdio.h>

int main(){
	int isVowel =0;
	int i=0,j;
	int vowelCount = 0, consonantCount= 0;
	char str[15];
	char vowels[10] = {'a','e','i','o','u','A','E','I','O','U'};
	printf("Enter a Word: ");
	scanf("%s", str);
	while (str[i] !='\0'){
		if ((str[i] >= 'a' && str[i] <='z') || (str[i]>='A' && str[i]<= 'Z')){
			for (j=0; j<15; j++){
				if (str[i] == vowels[j]){
					isVowel = 1;
				}
				
			}
			if (isVowel == 1){
				vowelCount++;
				isVowel =0;
			}
			else{
				consonantCount++;
			}
			
		}
		i++;
		j++;
	}
	printf("Number of Vowels: %d\n", vowelCount);
	printf("Number of Consonants: %d\n", consonantCount);
	return 0;
}
