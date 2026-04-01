int chef_heist(int D, int d, int P, int Q){
    int d = P+Q;
    int N = (D*d);
    return N;
}
#include <stdio.h>

int main() {
    int n[4] = {2, 1, 1, 1};
    printf("%d", chef_heist(n[0], n[1], n[2], n[3]));
    return 0;
}