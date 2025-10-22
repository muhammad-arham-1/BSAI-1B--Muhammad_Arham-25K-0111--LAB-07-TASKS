#include <stdio.h>																																						 

int main(){
	int i, number;
	int j;
	int id[10];
	for (i=0; i<10; i++){
		printf("%d. Enter Number: ", i+1);
		scanf("%d", &number);
		id[i] = number;
	}
	printf("Input---> ");
	for (i=0; i<10; i++){
		printf("%d ", id[i]);
	}
	printf("---> ");
	for (i =0; i<10; i++){
		number = id[i];
		for (j = i+1;j<10;j++){
			if (id[i] != -1){
				if (id[i]== id[j]){
					id[j] = -1;
				}
			}
		}
	}
	printf("Output---> ");
	for (i=0; i<10; i++){
		printf("%d ", id[i]);
	}
	return 0;
}
