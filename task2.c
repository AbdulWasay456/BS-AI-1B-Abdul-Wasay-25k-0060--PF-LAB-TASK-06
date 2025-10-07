#include <stdio.h>
int main(){
	
	int num1,num2,quotient = 0,product = 0;
	char action;
	
	printf("Enter number 1 : ");
	scanf("%d", &num1);
	printf("\nEnter number 2 : ");
	scanf("%d", &num2);
	
	printf("\nWhat action do you want to perform? (M for multiply and D for divide) ");
	scanf(" %c", &action);
	
	switch(action){
		case 'M' :
		case 'm' : for(int i = 1;i <= num1;i++){
			         product = product + num2;
	             	}
	             	printf("\nYour product is %d ",product);
	    break;
	    
		case 'D':
        case 'd':
            while (num1 >= num2) {
                num1 = num1 - num2;
                quotient++;
            }
            printf("\nYour quotient is %d", quotient);
            break;

			
	}
	
	
	return 0;
}
