#include <stdio.h>
int main(){
	
	int num;
	
	printf("Enter the number from where you want to print the natural numbers : ");
	scanf("%d", &num);
	
	for(int i = num;i >= 1;i--){
		printf("\n%d", i );
	}
	
	return 0;
}
