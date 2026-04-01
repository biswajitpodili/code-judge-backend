int sumOfN(int n){
  return n * (n+1)/2;
}
#include <iostream>
using namespace std;

int main()
{
    int n = 10;
    cout << sumOfN(n) << endl;
    return 0;
}