#include <stdio.h>
int main(){
	int arr[10], num,count,i;
	for (i=0; i<10;i++){
		printf("Enter Value: ");
		scanf("%d", &arr[i]);
	}
	printf("Enter Number to count: ");
	scanf("%d", &num);
	for (i=0; i<10;i++){
		if (arr[i] == num){
			count++;
		}
	}
	if (count ==0){
		printf("Number not found\n");
	}
	else{
		printf("%d was found %d times.",num,count);
	}
	return 0;
}
