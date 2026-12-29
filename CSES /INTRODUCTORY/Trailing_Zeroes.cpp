#include <iostream>
#include <cmath>
using namespace std;
int main(){
    long long n;
    cin>>n;
    int sum=0;
    for(int i=1;pow(5,i)<=n;i++){
        sum+=(n/pow(5,i));
    }
    cout<<sum<<"\n";
    return 0;
 
}
