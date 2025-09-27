#include<iostream>
using namespace std;

struct rectangle
{
    int length;
    int breadth;
};
//creating a dynamic memory allocation in heap
int main()
{
    struct rectangle *p;

    p=(struct rectangle *)malloc(sizeof(struct rectangle));
 
    p->length=10;

    p->breadth=45;
    cout<<p->length<<endl;
    cout<<p->breadth<<endl;

    return 0;
}