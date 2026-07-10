#include <math.h>
#include <iostream>
using namespace std;
int main()
{
    int n,count,sum,rem,temp;
    count=0;
    sum=0;
    cin>>n;
    temp=n;
    while(n>0)
    {
      count++;
      n=n/10;
    }
    temp=n;
    while(n>0)
    {
         rem=n%10;
        sum=sum+pow(rem,count);
          n=n/10; 
    }
    if(sum==temp)
    cout<<"armstrong number";
    else
    cout<<"not armstrong number";
    return 0;
}