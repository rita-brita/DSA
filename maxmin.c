#include<stdio.h>
void maxmin(int [],int,int);
int max,min;
int main(){
    int n,l,h,i,a[20];
    printf("Enter the no of elements:\n");
    scanf("%d",&n);
  
    printf("enter the elements:\n");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    l=0;
    h=n-1;
    maxmin(a,l,h);
    printf("maximum is:%d\n",max);
    printf("\nminimum is:%d",min);
    return 0;
}
void maxmin(int a[],int l,int h){
    int max1,min1,mid;
    if(l>h){
        return;
    }
    if(l==h){
        max=min=a[l];
    }
    else{
        mid=(l+h)/2;
        maxmin(a,l,mid);
        max1=max;
        min1=min;
        maxmin(a,mid+1,h);
        if(max1>max){
            max=max1;
        }
        if(min1<min){
            min=min1;
        }
    }

}