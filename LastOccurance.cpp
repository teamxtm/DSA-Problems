#include<iostream>
using namespace std;
int main(){
    int arr[] = {7,10,10,10,10,12,14,16};
    int start = 0;
    int target = 10;
    int end = 7;
    int ans = -1;
    while(start <= end){
        int mid = start + (end - start)/2;
        if(arr[mid] == target){
            ans = mid;
            start = mid + 1;
        }
        else if(arr[mid] > target){
            end = mid -1;
        }
        else{
            start = mid + 1;
        }
    }
    cout <<ans << endl;

}