#include <iostream>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    if(n!=2 && n!=3){
        for(int k=1;k<=n/2;k++){
            cout<<2*k<<" ";
        }
        for(int j=0;j<(n/float(2));j++){
            cout<<(2*(j)+1)<<" ";
        }
    cout<<"\n";
 
    }else{
        cout<<"NO SOLUTION\n";
 
    }
    return 0;
}
