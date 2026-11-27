#include<iostream>
#include<vector>

using namespace std;


int main ()
{
    int n=1,p=1;
    cin >>n>>p;
    vector <long long> ptr(n);
     vector <long long > sum(n);
     cin>>ptr[0];
     sum[0]=ptr[0];
    for (int i=1;i<n;i++)
    {
        cin>>ptr[i];
        sum[i]=sum[i-1]+ptr[i];
    }

    
    int l[p];
    int r[p];
    for(int j=0;j<p;j++)
    {
        cin>>l[j]>>r[j];
    }
    for(int j=0;j<p;j++)
    {
        if(l[j]==1)
        {
            cout<<sum[r[j]-1]<<' ';
            continue;
        }
        int ans= sum[r[j]-1]-sum[l[j]-2];
        cout<<ans<<' ';

    }



   

}

