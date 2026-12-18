/* 
Approach: We use Binary Search on Answer to maximize the minimum distance between any two cows.
First, sort the stalls and set the search range from 1 to the difference between the maximum and minimum stall positions. 
For every mid, use a greedy isPossible() function to place cows while maintaining at least mid distance between them. 
If all cows can be placed, store the answer and search right for a larger distance; otherwise, search left for a smaller distance.
TC: O(N log N + N * log{Range})
SC: O(1) auxiliary space (excluding sorting space).
*/
bool isPossible(vector<int>& arr, int N, int C, int minAllowedDist) {
    int cows = 1, lastStallPos = arr[0];

    for (int i = 1; i < N; i++) {
        if (arr[i] - lastStallPos >= minAllowedDist) {
            cows++;
            lastStallPos = arr[i];
        }

        if (cows == C) {
            return true;
        }
    }

    return false;
}

int getDistance(vector<int>& arr, int N, int C) {
    sort(arr.begin(), arr.end()); // NlogN

    int st = 1, end = arr[N - 1] - arr[0], ans = -1;

    while (st <= end) { // O(log(Range) * N)
        int mid = st + (end - st) / 2;

        if (isPossible(arr, N, C, mid)) { // right
            ans = mid;
            st = mid + 1;
        } else { // left
            end = mid - 1;
        }
    }

    return ans;
}
