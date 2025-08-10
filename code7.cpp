
#include <iostream>
#include <unordered_map>
using namespace std;

int main(){
    int arr[]={2,3,2,4,3,3};
    int n=sizeof(arr)/sizeof(arr[0]);

    unordered_map<int,int>freq;


    for(int i=0;i<n;i++){
        freq[arr[i]]++;
    }


    cout<<"Element frequencies:\n";
    for(auto pair:freq) {
        cout<<pair.first<<":"<<pair.second<<endl;
    }

    return 0;
}
