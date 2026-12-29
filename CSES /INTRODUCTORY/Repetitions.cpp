#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
  
    long long count=1,maxcount=1;
    string a;
    cin>>a;
    for (int i=0;i<a.length()-1;i++){
        if (a[i]==a[i+1]){
            count+=1;
            if(count>maxcount){
                maxcount=count;
            }
        }
        else{
            count=1;
        }
    }
    cout<<maxcount<<endl;
    return 0;
 
}
