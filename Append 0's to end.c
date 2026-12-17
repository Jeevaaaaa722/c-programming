
#include <stdio.h>

int main()
{
   int a[]={1,2,0,0,3,4,5,6},temp;
   int l=sizeof(a)/sizeof(a[0]);
   int a2[l]={};
   int a3[]={};
   for(int i=0;i<l-1;i++){
       for(int j=i;j<l-1;j++)
       {
           if(a[j]==0)
           {
               temp=a[j];
               a[j]=a[j+1];
               a[j+1]=temp;
           }
       }}
       for(int i=0;i<l;i++)
       {printf("%d",a[i]);
       
   }

    return 0;
}