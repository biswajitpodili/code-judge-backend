int chef_heist(int D, int d, int P, int Q){
    int i,j,k;
    k = D/d;
    for(i=1;i<=k;i++){
      j = P+(Q*i);
    }
    return j;
}
#include <stdio.h>

int main() {
    int n[4] = {4, 1, 1, 3};
    printf("%d", chef_heist(n[0], n[1], n[2], n[3]));
    return 0;
}