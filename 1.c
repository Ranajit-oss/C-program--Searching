// LINEAR SEARCH
#include <stdio.h>
int main(){
    int arr[100],key,n,p,i,count=0,pos;
    printf("Enter the value of n : ");
    scanf("%d",&n);
    printf("Enter the array : ");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    //Searching
    printf("\nEnter the element to be searched : ");
    scanf("%d",&key);
    for(i=0;i<n;i++){
        if(arr[i]==key){
            p=1;
            pos = i;
            count++;
        }
    }
    if(p==1){
        printf("%d is present at position %d",key,pos);
        printf("\nIt appears %d times",count);
    }
    else{
        printf("Not Found");
    }
}