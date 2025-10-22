#include <stdio.h>
int main(){
	int arr[5],temp[5],i;
	for (i=0; i<5;i++){
		printf("Enter Value: ");
		scanf("%d", &arr[i]);
	}
	printf("Input---> ");
	for (i=0; i<5;i++){
		printf("%d ", arr[i]);
		
	}
	for (i=1; i<5;i++){
		temp[i] = arr[i-1];
	}
	temp[0] = arr[4];
	printf("\nOutput---> ");
	for (i=0; i<5;i++){
		printf("%d ", temp[i]);
		
	}
	return 0;
}
