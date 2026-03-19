# include<stdio.h>
int main()
{
	int num;
	printf("Enter any number:");
    scanf("%d",&num);
    
    if(num>0){
    	printf("num is greater than 0: %d",num);
	}else if(num<0){
		printf("num is less than 0: %d",num);
	}
	else{
		printf("num is valid",num);
	}
	return 0;
}


