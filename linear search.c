#include<stdio.h>

    int main() {
    
    int a[20],n,i,j,temp;
    printf("enter the size of array");
    scanf("%d",&n);
    printf("enter the elements of array:\n");
    for (i=0;i<n;i++){
    scanf("%d",&a[i]);
    }
    for(i=0;i<n-1;i++)
    for(j=0;j<n-i-1,j++)
int main{
    int a[20],n,i,j,temp;
    printf("enter the size of array");
    scanf("%d",&n);
    printf("enter the elements of array");
    for(i=0;i<n;i++){
    scanf("%d",&a[i]);
    }
    for(i=0;i<n-1;i++)
for(j=0;j<n-i-1;i++)
if(a[j]>a[j+1])
{
temp=a[j];
    a[j+1]=a[j];
    a[j+1]=temp;
}
        printf("the sorted array is:\n");
 for(i=0;i<n;i++){
printf("%d",a[i]);
}
return 0;
}