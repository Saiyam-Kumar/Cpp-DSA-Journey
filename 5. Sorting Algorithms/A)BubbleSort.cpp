/* 
Approach 
1. Traverse the array using two nested loops.
2. Compare adjacent elements arr[j] and arr[j+1].
3. If the current element is greater than the next element, swap them.
4. After every pass, the largest element reaches its correct position at the end.
5. Use isSwap to check whether any swapping happened. If no swap occurs, the array is already sorted, so return early.

TC => O(n2) and SC => O(1) inplace sorting
*/

#include<iostream>
using namespace std;

//check adjacent element
void bubbleSort(int arr[],int n){//O(n2)
    for(int i = 0; i<n-1; i++){
        bool isSwap = false;

        for(int j = 0; j<n-i-1; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                isSwap = true;
            }
        }
        if(!isSwap){//array is already sorted
            return;
        }
    }
}
void printArray(int arr[],int n){
    for(int i = 0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<< endl;
}
int main(){
    int n = 5;
    int arr[]={4,1,5,2,3};
    bubbleSort(arr,n);
    printArray(arr,n);
}
