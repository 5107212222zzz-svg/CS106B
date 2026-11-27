#include<iostream>
#include<cmath>
#include"simpio.h"
using namespace std;
void root(int a,int b,int c,int &r1,int &r2);
int main()
{
    int a=getInteger("a:");
    int b=getInteger("b:");
    int c=getInteger("c:");
    int r1,r2;
    root(a,b,c,r1,r2);


    

    return 0;
}

void root(int a,int b,int c,int &r1,int &r2)
{
    r1=(-b+sqrt(b*b-4*a*b))/(2*a);
    r2=(-b-sqrt(b*b-4*a*b))/(2*a);
}
