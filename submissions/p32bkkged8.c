int chef_heist(int D, int d, int P, int Q){
    int i,j,k;
    int hijack;
    for(i=0;i<D;i++)
    {
      if(i>0 && i%d==0)
      {
        P=P+Q;
      }
      else{
        hijack+=P;
      }
      hijack+=P;
    }
}
#include <stdio.h>

int main() {
    int n[4] = {2, 1, 1, 1};
    printf("%d", chef_heist(n[0], n[1], n[2], n[3]));
    return 0;
}