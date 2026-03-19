# include <stdio.h>
# include <string.h>
int main()
{
    //strcmp compare string 
    char str1[]="ram";
    char str2[]="ram";
    int res = strcmp(str1,str2);
    if(res==0)
    {
            printf("Equal");
    }
    else{
        printf("NE");
    }
    return 0;
}