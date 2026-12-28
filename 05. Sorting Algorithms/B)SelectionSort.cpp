/*
Approach
1. Traverse the array using two nested loops.
2. Assume the current element is the smallest (smallestIdx = i).
3. Compare it with all the remaining elements.
4. If a smaller element is found, update smallestIdx.
5. After each pass, swap the smallest element with the current element.
6. Repeat until the array is sorted.

TC => O(n2) and SC => O(1) inplace sorting
*/
#include<iostream>
using namespace std;

void selectionSort(int arr[],int n){
    for(int i =0; i<n-1; i++){
        int smallestIdx = i;
        for(int j =i+1; j<n; j++){
            if(arr[j]<arr[smallestIdx]){
            smallestIdx = j;
            }
        }
        swap(arr[i],arr[smallestIdx]);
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
    selectionSort(arr,n);
    printArray(arr,n);
}
