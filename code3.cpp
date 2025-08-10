
#include <iostream>
using namespace std;

int main(){
    int arr[]={4,7,1,3};
    int n=sizeof(arr)/sizeof(arr[0]);
    int key;

    cout <<"Enter the number to search: ";
    cin >>key;

    int index=-1;

    for(int i=0; i<n; i++) {
        if (arr[i]==key) {
            index =i;
            break;
        }
    }

    if (index!=-1)
        cout<<"Number found at index:"<<index<<endl;
    else
        cout<<"Number not found. Returning:-1"<<endl;

    return 0;
}
