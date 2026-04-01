int chef_heist(int D, int d, int P, int Q){
    int i=1,j,k;
    int heist;
    while(i<=D)
    {
      if(i%d==0)
      {
        P+=Q;
      }
      heist+=P;
        i++;
    }
  
}
#include <stdio.h>

int main() {
    int n[4] = {2, 1, 1, 1};
    printf("%d", chef_heist(n[0], n[1], n[2], n[3]));
    return 0;
}