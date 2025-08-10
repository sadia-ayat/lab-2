
#include <iostream>
using namespace std;

int main(){
    int arr[] = {4,1,7,3,9};
    int n=sizeof(arr)/sizeof(arr[0]);

    int maxElement=arr[0];

    for(int i=1;i<n;i++){
        if(arr[i]>maxElement){
            maxElement=arr[i];
        }
    }

    cout<<"The largest element is:"<<maxElement<<endl;

    return 0;
}
