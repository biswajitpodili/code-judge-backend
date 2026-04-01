#include<stdio.h>

int one_more(int X) {
    if(X>24)
    {
     return 1;
    }
    else{
      return 0;
    }
}

int main(){
int result=one_more(30);
printf("%d",result);
return 0;
}
#include <stdio.h>

int main() {
    int n = 30;
    printf("%d", one_more(n));
    return 0;
}