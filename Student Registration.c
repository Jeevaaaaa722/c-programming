
#include <stdio.h>

int main()
{
  int n;
  printf("enter no.of students:");
  scanf("%d",&n);
  int a[n];
  for(int i=0;i<n;i++){
      printf("\nenter reg num:");
      scanf("%d",&a[i]);
  }
  int target,f=0;
  printf("search reg num:");
  scanf("%d",&target);
  for(int i=0;i<n;i++){
      if(a[i]==target){
          f=1;
          break;
      }}
      if(f==1){
          printf("reg num found");
      }
      
      else{
          printf("reg num not found");
      }
  
      
  
    return 0;
}