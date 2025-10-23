#include<iostream>
using namespace std;
void number(int &x)
{
    x +=90;
    cout<<"This is called the value after increment : "<<endl;
    cout<< x<< endl;
    cout<<"This is the value of the X inside the main funtion ."<<endl;
    
}
int main()
{

   int x = 90;
   cout<<x<<endl;
   cout<<"This  is called the call by reference in this case ."<<endl;
        number(x);
        cout<< x<<endl;
}