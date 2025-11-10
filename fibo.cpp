#include <iostream>
using namespace std;

int fibonacci(int n, long int &steps)
{
    steps++;
    if(n==0 || n==1) return n;
    else
    {
        return fibonacci(n-1, steps) + fibonacci(n-2, steps);
    }

}

int main()
{
    cout<<"Enter n: ";
    int n;
    cin>>n;

    //recursive
    long int step= 0;
    long int ans = fibonacci(n, step);
    cout<<"Recursive: "<<endl;
    cout<<ans<<endl;
    cout<<"No. of steps: "<<step<<endl;

    //iterative
    long int stepiter = 2;
    long int ansiter;
    int a=0;
    int b=1;
    if(n==0) 
    {
        ansiter=0;
    }
    if(n==1)
    {
        ansiter=1;
    }
    for(int i=2; i<=n; i++)
    {
        stepiter++;
        ansiter = a+b;
        a=b;
        b=ansiter;
    }
    
    cout<<"Iterative: "<<endl;
    cout<<ansiter<<endl;
    cout<<"No. of steps: "<<stepiter<<endl;
}