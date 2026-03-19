
# include <stdio.h>
# include <string.h>
int main()
{
    //strcpy(newstring,currentstring)
    char str1[]="hello";
    char str2[10];
    strcpy(str2,str1);
    printf("%s",str2);
}