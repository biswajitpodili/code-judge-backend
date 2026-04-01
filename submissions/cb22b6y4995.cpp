int sumOfN(int n){
  return n * (n+1)/2;
}
#include <iostream>
using namespace std;

int main()
{
    int n = 5;
    cout << sumOfN(n) << endl;
    return 0;
}