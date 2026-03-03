#include<bits/stdc++.h>
using namespace std;
void linearsearch(int a[],int n,int val)
{
    bool found=false;
    for(int i=0;i<n;i++)
    {
        
        if(a[i]== val)
        {
           cout<<i<<" ";
           found =true;
        }
    }

    if(!found)
    {
        cout<<"Not found!"<<endl;
    }
    cout<<endl;
}
void binarysearch(int a[],int n,int val)
{
    
}
int binary search
int main()
{
    int n; cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int val;
    cin>>val;

    linearsearch(a,n,val);
    binarysearch(a,n,val);
    return 0;

}