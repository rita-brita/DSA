#include<stdio.h>
int binsearch_recursive(int a[],int n,int key,int l,int h);
int main(){
    int n,x[10],i,index,key,l,h;
    printf("Enter the length of the array:");
    scanf("%d",&n);
    l=0;
    h=n-1;
    printf("Enter the elements of the array:");
    for(i=0;i<n;i++){
        scanf("%d",&x[i]);
    }
    printf("Enter the element you want to search:");
    scanf("%d",&key);
index=binsearch_recursive(x,n,key,l,h);
if(index==-1){
    printf("Data not found!");
}
else
printf("Data is found at %d position",index+1);
return 0;
}
int binsearch_recursive(int a[],int n,int key,int l,int h){
    int mid;
   if(l==h)
	{
		if(key==a[mid])
			return l;
		else 
			return (-1);
	}
   else{
    mid=(l+h)/2;
    if (key==a[mid])
      return mid;
    else if(key<a[mid])
       binsearch_recursive(a,n,key,l,mid-1);
    else if (key>a[mid])
       binsearch_recursive(a,n,key,mid+1,h);
   }
   
}
      