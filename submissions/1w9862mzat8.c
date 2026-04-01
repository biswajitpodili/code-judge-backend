#include<stdio.h>
int chef_on_date(int X, int Y) {
    if(X>Y){
      return 1;
    }
    else if(X==Y){
      return 1;
    }
    else{
      if(X<Y){
      return 0;
      }
    }
}
#include <stdio.h>

int main() {
    int n[2] = {2,  4};
    printf("%d", chef_on_date(n[0], n[1]));
    return 0;
}