#include<iostream>
using namespace std;

int main()
{
    int A[5]={3,5,6,7,8};//declare an array
    int *p;//declare a pointer in c++
    p=A;//assigning the pointer to the array

    for (int i=0;i<5;i++)
    cout<<p[i]<<endl;

    return 0;
}