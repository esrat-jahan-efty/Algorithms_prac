#include<bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin>>t;

    while (t--)
    {
        int x,y;
        cin>>x>>y;

        if(x==0){
            cout<<(y%2 == 1 ? "Bob":"Alice")<<endl;
            continue;
        }

        if(y==0){
            cout<<(x%2 == 0 ? "Bob":"Alice")<<endl;
            continue;
        }
        
        
        int xx = x+y;
        cout<<(xx%2 == 0 ? "Bob":"Alice")<<endl;
    }
    
}
