# include <stdio.h>
int main()
{
	int mark;
	printf("Enter your mark:");
	scanf("%d",&mark);
	if(mark>=85){
		printf("grade A");
    }else if(mark>=75){
    	printf("grade B");
	}else if(mark>=65){
		printf("grade C");
	}else{
		printf("you are fail");
	}
	return 0;
	
}
