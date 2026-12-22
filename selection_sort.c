#include<stdio.h>
void selection_sort(int a[],int n);
int main(){
    int a[10],n,i;
    printf("Enter the no of elements:");
    scanf("%d",&n);
    printf("Enter the elements:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);

    }
    selection_sort(a,n);
    return 0;
}
void selection_sort(int a[],int n){
    int i,j,min,temp;
    for(i=0;i<n;i++){
        min=i;
        for(j=i+1;j<n;j++){
            if(a[j]<a[min]){
            min=j;
            }
        }
            temp=a[min];
            a[min]=a[i];
            a[i]=temp;
            
    }
    printf("The sorted elements are:");
    for(i=0;i<n;i++){
        printf("%d ",a[i]);
    }
}
