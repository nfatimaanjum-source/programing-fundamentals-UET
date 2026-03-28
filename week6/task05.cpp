#include<iostream>
using namespace std ;
main()
{   alreadyFound= false ;
    int num;
    cout<<"enter number of elements needed:";
    cin>>num;
      int arr[num];
      int size =0;
    
    for(int i =0 ; i>0 ; i++)
{
        int n;
        cout<<"enter numbers:";
        cin>>n;
    
    for(int j =0; j<size ; j++)
    {
        if(arr[j] ==num);
        {
            cout<<"already entered!" <<num ;
            alreadyFound = true ;
            break;
        }
    }
    arr[size]=num;
    size++;

}
    
}