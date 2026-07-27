
// sum of array elements

#include <iostream>

int main()
{
    int arr[]={2,4,5,6,7};
    int length = sizeof(arr)/sizeof(arr[0]);
    int sum=0;
    for(int i=0;i<length;i++){
        sum+=arr[i];
    }
    std::cout<<"Sum of elements" <<sum;

    return 0;
}


//linear search 

#include <iostream>
int main()
{
    int arr[]={2,9,8,10,91};
    int lsearch=91;
    int length= sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<length;i++){
        if(arr[i]==lsearch){
            std::cout<<"Element Found";
            return 0;
            
        }
    }
    std::cout<<"Element not Found";
    return 0;
}



