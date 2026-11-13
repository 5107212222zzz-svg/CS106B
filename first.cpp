#include<iostream>
using namespace std;
void printline(int n=3,char x='*');
int main()
{

    printline('?');

    return 0;
}

void printline(int n,char x)
{
    for (int i=0;i<n;i++)
    {
        cout<<x;
    }
}
