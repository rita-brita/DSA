#include<stdio.h>
int binsearch_iterative(int a[],int n,int key);
int main(){
    int n,x[10],i,index,mid,key,l;
    printf("Enter the length of the array:");
    scanf("%d",&n);
    printf("Enter the elements of the array:");
    for(i=0;i<n;i++){
        scanf("%d",&x[i]);
    }
    printf("Enter the element you want to search:");
    scanf("%d",&key);
index=binsearch_iterative(x,n,key);
if(index==-1){
    printf("Data not found!");
}
else
printf("Data is found at %d position",index+1);
return 0;
}
int binsearch_iterative(int a[],int n,int key){
    int l=0,h,mid,i;
    h=n-1;
    while(l<=h){
        mid=(l+h)/2;
        if(key==a[mid]){
            return mid;
        }
        else if(key<a[mid]){
            h=mid-1;
        }
        else if(key>a[mid]){
            l=mid+1;
        }
    }
    return(-1);
    
}