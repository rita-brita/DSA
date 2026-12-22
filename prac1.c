#include<stdio.h>
int quick_sort(int [],int,int);
int partition(int [],int,int);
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
    printf("Unsorted array:\n");
    for(i=l;i<=h;i++){
        printf("%d ",a[i]);
    }
    quick_sort(a,l,h);
    printf("\nSorted array:\n");
     for(i=l;i<=h;i++){
        printf("%d ",a[i]);
    }
    return 0;
}
int quick_sort(int a[],int l,int h){
    int j;
    if(l<h){
        j=partition(a,l,h);
        quick_sort(a,l,j-1);
        quick_sort(a,j+1,h);

    }
}

int partition(int a[], int l,int h){
    int i=l+1,j=h,pivot=a[l],temp;
    while(1){
        while(i<=h && a[i]<=pivot){
            i++;
        }
        while(a[j]>pivot){
            j--;
        }
        if(i>=j)
            break;
        temp=a[i];
        a[i]=a[j];
        a[j]=temp;
        
    }
    temp=a[l];
    a[l]=a[j];
    a[j]=temp;
    return j;
}