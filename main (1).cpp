/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include "mathLib.h"
#include <iostream>
using namespace std;


int main()
{
    int a= 10, b=5;
    
    cout<<" addition "<<add(a,b)<<endl;
    cout<<" substraction "<<substraction(a,b)<<endl;
    cout<<" multiply "<<multiply(a,b)<<endl;
    cout<<" divide "<<divide(a,b)<<endl;
    cout<<" max "<<max(a,b)<<endl;
    cout<<" min "<<min(a,b)<<endl;
    cout<< "absolute "<<absolute (a)<<endl;
    cout<< "square_root "<<square root (a)<<endl;
    
    return 0;
}