    int firstBadVersion(int n) {
        int i = 1, j = n;
        while(i<j){
            int mid = i + (j-i)/2;
            if(isBadVersion(mid)){
                j = mid;
            }else i = mid + 1;
        }
        return i;
    }

// • Time complexity: \(O(\log n)\) — halves the search range on every isBadVersion call.
// • Space complexity: \(O(1)\) 

// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

    int firstBadVersion(int n) {
        int i = 1, j = n, ans = -1;
        
        while(i<=j){
            int mid = i + (j-i)/2;
            if(isBadVersion(mid)){
                ans = mid;
                j = mid-1;
            } else i = mid + 1;
        }
        return ans;
    }