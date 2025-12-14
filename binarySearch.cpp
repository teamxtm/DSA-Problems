#include<iostream>
using namespace std;
int main(){
    int arr[] = {2,4,6,8,10,12,14,16};
    int start = 0;
    int target = 14;
    int end = 7;
    while(start <= end){
        int mid = start + (end - start)/2;
        if(arr[mid] == target){
            cout << mid << endl;
            break;
        }
        else if(arr[mid] > target){
            end = mid -1;
        }
        else{
            start = mid + 1;
        }
    }

}