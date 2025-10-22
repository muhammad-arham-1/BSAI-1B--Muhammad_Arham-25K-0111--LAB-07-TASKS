#include <stdio.h>
int main(){
	int arr[10], largest =0, smallest = 0, num,i;
	printf("%d. Enter Number: ", 1);
	scanf("%d", &num);
	arr[0] = num;
	largest =num;
	smallest = num;
	for (i=1; i<10; i++){
		printf("%d. Enter Number: ",i+1);
		scanf("%d", &num);
		arr[i] = num;
		if (num>largest){
			largest = num;
		}
		if (num<smallest){
			smallest = num;
		}
	}
	printf("The difference of largest and smallest is %d", largest - smallest);

	return 0;
}
