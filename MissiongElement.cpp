#include<iostream>
using namespace std;

int main(){
    int arr[] = {1,2,3,4,5,6,8,9};
    int n = 8;
    int start = 0;
    int end = n - 1;
    int ans = -1;

    while(start <= end){
        int mid = start + (end - start)/2;

        if(arr[mid] - mid == 1){
            start = mid + 1;
        }
        else{
            ans = mid;       // possible position of missing
            end = mid - 1;
        }
    }

    cout << "Missing element: " << ans + 1 << endl;
}
