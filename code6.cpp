
#include <iostream>
using namespace std;

int main(){
    int original[]={1,2,3,4,5};
    int n=sizeof(original)/sizeof(original[0]);
    int newArray[n];

    int sum=0;
    for (int i=0;i<n;i++){
        sum +=original[i];
        newArray[i]=sum;
    }


    cout <<"New array (cumulative sum):";
    for (int i=0; i<n; i++){
        cout<<newArray[i]<<" ";
    }

    return 0;
}
