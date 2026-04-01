int chef_on_date(int X, int Y) {
    // Your code goes here
    if(X>Y){
      return 1;
    }else {
      return 0;
    }
}
#include <stdio.h>

int main() {
    int n[2] = {30,20};
    printf("%d", chef_on_date(n[0], n[1]));
    return 0;
}