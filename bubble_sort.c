#include<stdio.h>
int main(){
    int n,i,j,temp,arr[10];
    printf("Enter the number of element:\n");
    scanf("%d",&n);
    printf("Enter the elements of the array:");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++){
        for(j=0;j<n-1-i;j++){
            if(arr[j]>arr[j+1]){
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    printf("The sorted order is:");
    for(i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }
    return 0;
}