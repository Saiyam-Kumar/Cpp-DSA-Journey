/*
Codechef - 
Approach: We use Binary Search on Answer to minimize the maximum number of pages allocated to a student. 
Set the search range from the maximum pages in a single book to the sum of all pages. 
For every Mid, use a greedy isValid() function to check whether books can be allocated to at most M students without exceeding Mid pages per student. 
If valid, store the answer and search left for a smaller value; otherwise, search right for a larger value.
TC: O(N * log({sum of pages})
SC: O(1)(Auxiliary Space).
*/
bool isValid(vector<long long>& books, int N, int M,long long Mid){
    int students = 1;
    long long ans = 0;
    
    for(int i=0; i<N; i++){
        if(books[i] > Mid){ //if greater then max allowed pages then invalid directly
            return false;
        }
        if(books[i] + ans <= Mid){ //Mid = Max allowed Pages 
            ans += books[i];
        }else{
            students++; //new student required
            ans = books[i]; //intialise it with new book[i]
        }
    }
    if(students > M){
        return false; //students > if given students (invalid)
    }
    return true;
}
long long allocateBooks(vector<long long>& books, int N, int M) {
    if(M>N){
        return -1;
    }
    long long sum = 0;
    for(int i=0; i<N; i++){
        sum += books[i];
    }
    long long st = 0;
    long long end = sum;
    long long ans = -1;
    while(st<=end){ //binary search on a range 
        long long Mid = st + (end-st)/2;
        
        if(isValid(books,N,M,Mid)){ //Valid - Left
            ans = Mid;
            end = Mid - 1;
        }else{ //Invalid - Right
            st = Mid + 1;
        }
    }
    return ans;
}
