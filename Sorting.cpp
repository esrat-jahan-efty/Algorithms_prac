#include<bits/stdc++.h>
using namespace std;
void insertionSort(int a[],int n)
{
    for(int i=1;i<n;i++)
    {
        int key=a[i];
        int j=i-1;
        while(j>=0 && a[j]>key)
        {
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=key;

    }
}
void SelectionSort(int a[],int n)
{
    for(int i=0;i<n-1;i++)
    {
       int min=i;
       for (int j=i+1;j<n;j++)
       {
           if(a[j]<a[min])
           {
            min=j;
           }
       }
       if (min != i)
       {
        swap(a[i],a[min]);
       }
    }
}
void merge(int a[],int l,int m,int r)
{
    int i,j,n1,n2;
    n1=m-l+1;
    n2=r-m;
    int L[n1],R[n2];

    for(i=0;i<n1;i++)
    {
        L[i]=a[i+l];
        
    }
    for(j=0;j<n2;j++)
    {
        R[j]=a[m+1+j];
    }

    i=0,j=0; int k=l;
    while(i<n1 && j<n2)
    {
        if(L[i]<=R[j])
        {
            a[k]=L[i];
            i++;
        }
        else{
            a[k]=R[j];
            j++;
        }
        k++;
    }
    while(i<n1)
    {
        a[k]=L[i];
        i++;
        k++;
    }
    while(j<n2)
    {
        a[k]=R[j];
        j++;
        k++;
    }
}
void mergesort(int a[],int l,int r)
{
    if(l<r)
    {
        int m=(l+r)/2;

        mergesort(a,l,m);
        mergesort(a,m+1,r);
        merge(a,l,m,r);
    }
}
int partition(int a[],int l,int u)
{
    int pivot=a[l];
    int i=l,j=u;
    while(i<j)
    {
        while(a[i]<=pivot)
        {
           i++; 
        } 
        while(a[j]>pivot)
        {
            j--;
        } 

        if(i<j) 
        {
            swap(a[i],a[j]);
        }
    }
    swap(a[l],a[j]);
    return j;
}
void Quicksort(int a[],int l,int u)
{
    if(l<u)
    {
        int piv_pos=partition(a,l,u);
        Quicksort(a,l,piv_pos-1);
        Quicksort(a,piv_pos+1,u);
    }
}

int main()
{
    int n; cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    //insertionSort(a,n);
    //SelectionSort(a,n);
    //mergesort(a,0,n-1);
    Quicksort(a,0,n-1);
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
    return 0;
}