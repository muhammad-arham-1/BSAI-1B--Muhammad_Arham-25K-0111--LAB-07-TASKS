#include <stdio.h>
int main(){
	int pass[10],fail[10],passCount = 0,failCount = 0, num,i;
	float passSum = 0, failSum = 0, passAvg;
	while(num != -1 && passCount + failCount < 10){
		printf("Enter marks(Enter -1 to stop program): ");
		scanf("%d",&num);
		if (num != -1){
			if (num<=10){
				if (num<5 && num >=0){
				fail[failCount] = num;
				failCount+=1;
				failSum = failSum + num;
				}
				else{
				pass[passCount] = num;
				passCount+=1;
				passSum = passSum +num;
				}
			}
			
		}
	}
	printf("Passing marks: ");
	for ( i =0; i<passCount;i++){
		printf("%d ", pass[i]);
	}
	printf("\nFailing marks: ");
	for ( i =0; i<failCount;i++){
		printf("%d ", fail[i]);
	}
	printf("\n");
	if (passCount==0) printf("The average of passed students is 0.00\n");
	else printf("The average of passed students is %.2f\n", passSum/(float)passCount);
	if (failCount ==0) printf("The average of failed students is 0.00\n");
	else printf("The average of failed students is %.2f\n", failSum/failCount);
	return 0;
}
