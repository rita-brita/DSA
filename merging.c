#include<stdio.h>
void merge(int a[],int b[],int n,int m);
int main(){
    int i,j,m,n,a[20],b[20],c[20];
    printf("Enter the no. of elements of the first array:\n");
    scanf("%d",&n);
    printf("Enter the elements of teh first array:\n");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("Enter the no. of elements of the second array:\n");
    scanf("%d",&m);
    printf("Enter the elements of teh second array:\n");
    for(j=0;j<m;j++){
        scanf("%d",&b[j]);
    }
    merge(a,b,n,m);
    return 0;
}

void merge(int a[],int b[],int n,int m){
    int i=0,j=0,k=0,c[20];
    while(i<n && j<m ){
        if(a[i]<b[j]){
            c[k++]=a[i++];
        }
        else{
            c[k++]=b[j++];
        }
    }

    for(;i<n;i++){
        c[k++]=a[i];
    }
    for(;j<m;j++){
        c[k++]=b[j];
    }

    for(k=0;k<m+n;k++){
        printf("%d ",c[k]);
    }
}