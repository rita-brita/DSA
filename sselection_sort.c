#include<stdio.h>
int main(){
    int i,j,n,temp,min,arr[20];
    printf("Enter the no of elements:\n");
    scanf("%d",&n);
    printf("Enter the elements:");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++){
        min=i;
        for(j=i+1;j<n;j++){
            if(arr[j]<arr[min]){
                min=j;
            }
        }
        temp=arr[min];
        arr[min]=arr[i];
        arr[i]=temp;

    }
    printf("The sorted elements are:");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}