#include<stdio.h>
void  merge(int a[],int l,int mid,int h,int n);
void merge_sort(int a[],int l,int h,int n);
int main(){
    int i,j,n,a[20],l,h;
    printf("Enter the no of elements:\n");
    scanf("%d",&n);
    printf("Enter the elements:\n");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    l=0;
    h=n-1;
    printf("Unsorted array:\n");
    for(i=l;i<=h;i++){
        printf("%d ",a[i]);
    }
    merge_sort(a,l,h,n);
     printf("sorted array:\n");
    for(i=l;i<=h;i++){
        printf("%d ",a[i]);

    }
    return 0;
}

void  merge(int a[],int l,int mid,int h,int n){
    int i=l,j=mid+1,k=l,b[20];
    while(i<=mid && j<=h){
        if(a[i]<a[j]){
            b[k++]=a[i++];
        }
        else{
            b[k++]=a[j++];
        }
    }

    for(;i<=mid;i++){
        b[k++]=a[i];
    }

    for(;j<=h;j++){
        b[k++]=a[j];
    }
    for(i=l;i<=h;i++){
        a[i]=b[i];
    }
}
void merge_sort(int a[],int l,int h,int n){
    int mid;
    if(l<h){
        mid=(l+h)/2;
        merge_sort(a,l,mid,n);
        merge_sort(a,mid+1,h,n);
        merge(a,l,mid,h,n);
    }
}
