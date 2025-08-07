/*Binary Search*/
#include <stdio.h>
int Binary_Search(int arr[],int n,int key);
int main(){
    int arr[100],n,key,i;
    printf("Enter the value of n : ");
    scanf("%d",&n);
    printf("Enter %d numbers : ",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("The Array is : ");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }

    printf("Enter the number to be seached for : ");
    scanf("%d",&key);

    int result = Binary_Search(arr,n,key);
    if(result != -1){
        printf("Element %d is present at index : %d ",key,result);
    }
    else{
        printf("Element not found");
    }
}
int Binary_Search(int arr[],int n,int key){
    int low = 0,high = n-1,mid;
    while(low<=high){
        mid = low + (high - low)/2;
        if(arr[mid]==key){
            return mid;
        }
        if(key<arr[mid]){
            high = mid-1;
        }
        else{
            low = mid+1;
        }
        return -1;
    }
}


