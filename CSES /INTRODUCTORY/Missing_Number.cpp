#include <iostream>
#include <vector>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    long long n;
    cin>>n;
    vector<long long> a(n);
    vector<long long> ans(n);
    for(long long i=0;i<n-1;i++){
        cin>>a[i];
    }
    for(long long i=0;i<n;i++){
        if(a[i]==0){
            continue;
        }
        ans[a[i]-1]+=1;
    }
    for(long long i=0;i<n;i++){
        if(ans[i]==0){
            cout<<i+1<<"\n";
        }
    }
    return 0;
 
    
}
