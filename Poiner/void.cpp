#include<bits/stdc++.h>
using namespace std;
int main()
{

       int number = 90;
       void *ptr ; 
       ptr =&number;
       cout<< *(int *)ptr <<endl;
    return 0;
}