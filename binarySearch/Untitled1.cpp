#include <iostream>
#include <vector>
using namespace std;
int BinaryS(vector<int> &arr, int x){
    int l=0;
    int h=arr.size()-1;
    while(l<=h){
        int mid=l+(h-l)/2;
        
        if(arr[mid]==x){return mid;}
        if (arr[mid] < x){
            l = mid + 1;}
            else{
            h = mid - 1;}
    }
    return -1;
}
int main() {
    vector<int> arr= {2,5,8,12,16,23,38,56,72,91};
    int x=23;
    cout << "Element is present at index " <<BinaryS(arr, x);

    return 0;
}
