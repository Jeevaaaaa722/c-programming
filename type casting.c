#include <stdio.h>
void main(){
    char ch;
    printf("enter char:");
    scanf("%c",&ch);
    int ascii=(int)ch;
    if(ch>=65 && ch<=90){
    int lower=ascii+32;
    ch=(char)lower;
    printf("%c",ch);
}
else if(ch>=97 && ch<=122){
    int upper=ascii-32;
    printf("%c",upper);}
else{
    printf(" ");
}
    
}