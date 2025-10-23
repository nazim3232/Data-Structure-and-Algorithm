#include<bits/stdc++.h>
using namespace std;
int main()
{

    int *ptr = (int *)malloc(sizeof(int));
    int number = 90;
    ptr  = &number;
    free(ptr);
    cout<<"This is called the wild pointer in the case of the C++ ."<<endl;
    cout<< *ptr <<endl;
        //this is called the wild  pointer in the C++;
        
     return 0;
}