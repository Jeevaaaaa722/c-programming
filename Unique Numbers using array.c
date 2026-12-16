
#include <stdio.h>

int main()
{
  int a[]={1,2,3,1,5};
  int l=sizeof(a)/sizeof(a[0]);
  for(int i=0;i<l;i++){
      int f=0;
      for(int j=0;j<l;j++){
          if(a[i]==a[j]){
              f++;
          }
      }
      if(f==1){
          printf("%d ",a[i]);
      }
  }
    return 0;
}