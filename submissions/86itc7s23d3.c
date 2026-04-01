#include<stdio.h>
int chef_on_date(int X, int Y) {
    printf("Enter the amount x",X);
    scanf("%d",&X);
    printf("Enter the amount y",Y);
    scanf("%d",&Y);
    if(X>Y){
      return 1;
    }
    else{
      return 0;
    }
}
#include <stdio.h>

int main() {
    int n[2] = {2, 1};
    printf("%d", chef_on_date(n[0], n[1]));
    return 0;
}