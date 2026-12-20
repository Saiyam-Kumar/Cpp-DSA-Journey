/*
Approach:
1. Start from index 1, considering the first element as sorted.
2. Store the current element in curr and compare it with previous elements.
3. Shift all greater elements one position to the right.
4. Insert curr at its correct position.
5. Repeat until the array is sorted.
Time Complexity (TC): - Worst Case: O(n²)
Space Complexity (SC): - O(1) – In-place sorting; uses constant extra space.
*/
#include<iostream>
using namespace std;

void insertionSort(int arr[],int n){
    for(int i = 1; i<n; i++){
        int curr = arr[i];
        int prev = i-1;
        while(prev>=0 && arr[prev]>curr){
            arr[prev+1]=arr[prev];
            prev--;
        }
        arr[prev+1]=curr;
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
    insertionSort(arr,n);
    printArray(arr,n);
}
