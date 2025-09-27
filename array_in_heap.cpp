#include<iostream>
#include<stdlib.h>
using namespace std;

int main()
{
    int *p; //declare a pointer
    p=new int[5];//creating an array into heap memory in c++

    p[0]=10; p[1]=11; p[2]=13; p[3]=44; p[4]=34;//insert values in tha array

    for(int i=0;i<5;i++)
    cout<<p[i]<<endl;

    delete [] p;//for deleting memomry allocation in heap

    return 0;
}