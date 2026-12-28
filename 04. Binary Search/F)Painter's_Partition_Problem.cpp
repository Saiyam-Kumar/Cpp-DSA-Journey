/*
Codechef - Painters Partition Problem
We use Binary Search on Answer to minimize the maximum time required by any painter. 
The search range is from the maximum board length to the sum of all board lengths. 
For every mid, we greedily check whether all boards can be painted by at most k painters.
If valid, store the answer and search left for a smaller value; otherwise, search right.
- TC: O(N * log({sum of boards}))
- SC: O(1)
*/
#include <bits/stdc++.h>
using namespace std;

bool isValid(vector<int> &boards,int k,int n,int mid){
    int painters = 1,ans = 0;
    for(int i=0; i<n; i++){
        if(boards[i] > mid) return false;
        if(boards[i] + ans <= mid){
            ans += boards[i];
        }else{
            painters++;
            ans = boards[i];
        }
    }
    if(painters>k){
        return false;
    }
    return true;
}

// Implement the painter_partition method here
int painter_partition(vector<int> &boards,int k){
    int n = boards.size();
    int ans = -1;
    int sum = 0,maxi = 0;
    for(int i=0; i<n; i++){
        sum += boards[i];
        maxi = max(maxi, boards[i]);
    }
    
    int st = maxi,end = sum; //To optimize it take it from the max board length
    while(st <= end){
        int mid = st + (end - st)/2;
        
        if(isValid(boards,k,n,mid)){
            ans = mid;
            end = mid-1;
        }else{
            st = mid+1;
        }
    }
    return ans;
}

int main() {
    int t;
    cin>>t;
    while(t--){
    int N, k;
    cin >> N >> k;
    vector<int> boards(N);
    for (int i = 0; i < N; i++)
        cin >> boards[i];

    cout << painter_partition(boards, k) << endl;
    }
    return 0;
}
