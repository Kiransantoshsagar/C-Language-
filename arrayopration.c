# include <stdio.h>
int main()
{
    int arr[10];
    int i,j,k,temp,search; 
    int ch;
    int n,ct;
    int flag=0;
    int loc,newvalue;

    do{
        printf("\n 1.Create array, \n2.Display array, \n3.search elment, \n4,Sort array,\n 5.values & location in array, \n6.delete the array");
        printf("\nenter the choise:");
        scanf("%d",&ch);

        switch(ch){
            case 1:
            printf("\nHow many elment you want to enter in array, max size is 10:");
            scanf("%d",&n);

            printf("Enter the %d numbers in array",n);
            for(i=0;i<n;i++)
            {
                scanf("%d",&arr[i]);
            }
            break;

            case 2:
            printf("\n%d Elment in the array are\n",n);
            for(i=0;i<n;i++){
            printf("%5d",arr[i]);
            }
            break;

            case 3:
            flag=0;
            printf("\nEnter the element you want to search");
            scanf("%d",&search);
            for(i=0; i<n; i++)
            {
                if(arr[i]==search){
                    flag=1;
                    break;
                }
            }

            if(flag){
                printf("\n Element found");
            }else{
                printf("\nElement not found");
            }
            break;

            case 4:
            printf("\nSorting the array");
            for(i=0;i<n;i++)
            {
                for(j=0;j<n;j++){
                    if(arr[i]>arr[j]){
                        temp=arr[j];
                        arr[i]=arr[j];
                        arr[j]=temp;
                    }
                }
                printf("\nAfetr pass %d\n",(i+1));
                for(k=0;k<n;k++){
                    printf("%5d",arr[k]);
                }

            }
          printf("\nAfetr pass %d\n",(i+1));
                for(k=0;k<n;k++){
                    printf("%5d",arr[k]);
        }
        break;

        case 5: 
        printf("\nEnter the new value and location to insert in array\n");
        scanf("%d%d",&newvalue,&loc);
        for(i=n-1;i>=loc-1;i++)
        {
            arr[i+1]=arr[i];
        }
        arr[loc-1]=newvalue;
        n++;
        printf("\n%d elment in sorted at %d location",(loc));
        break;

        case 6:
        printf("\n Enter the location to delate values ");
        scanf("%d",&loc);
        temp=arr[loc-1];
        for(i=loc-1; i<n; i++)
        {
            arr[i]=arr[i+1];
        }
        n--;
        printf("\n%d elment is deleted from array",temp);
        break;
    }


    printf("\nDo you want to continue prass 1");
    scanf("%d",&ct);
    
}while(ct==1);
}