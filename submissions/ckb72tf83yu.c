#include<stdio.h>
int fine(int X) {
    // Your code goes here
    int a=0,b=500,c=2000;
    
    if(X<=70){
      printf("%d",a);
    }else if(70<X<=100){
      printf("%d",b);
    }else if(100<X){
      printf("%d",c);
    }
}
#include <stdio.h>

int main() {
    int n = 110;
    printf("%d", fine(n));
    return 0;
}