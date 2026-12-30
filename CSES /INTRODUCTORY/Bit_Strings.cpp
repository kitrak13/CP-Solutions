#include <iostream>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    long long n;
    cin>>n;
    long long result=1;
    while (n>0){
        result *= 2;
        result %= 1000000007;
        n--;
    }
    cout << result<<"\n"; 
 
    return 0;
}
