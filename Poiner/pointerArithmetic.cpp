#include<bits/stdc++.h>
using namespace std;
 void    pointerAithmetic(int arr[], int size)
 {
    int *ptr ;
          ptr= &arr[0];
          for( int i = 0 ; i<size; i++)
          {
                cout<< *ptr <<endl;
                ptr++;
          }
 }


 void anotherPtrAtr(int arr[], int size)
 {
    int *ptr ;
    ptr = &arr[9];
    for(int i = size-1; i>0; i--)
    {
        cout << *ptr<<endl;
        ptr--;
    }
 }
int main()
{
   int arr[10] = { 1,2,3,4,5,6,7,8,9, 10};
   pointerAithmetic(arr, 10);
   cout<<"This is called the another ptr arithmetic : "<<endl;
   anotherPtrAtr(arr, 10);

    return 0 ;
}