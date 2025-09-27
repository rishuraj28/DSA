#include<iostream>
using namespace std;
//making a  of structure
struct Rectangle
{
    int length;
    int breadth;
    char x;
};

int main()
{

    struct Rectangle r1={10,5};//declaring a structure with parameter or without para
    

    r1.length=18;
    r1.breadth=78;

    cout<<r1.length<<endl;
    cout<<r1.breadth<<endl;
     return 0;

}
