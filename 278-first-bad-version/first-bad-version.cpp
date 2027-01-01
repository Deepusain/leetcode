// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l=1;
        // int r=n;
        while(l<n){
            int m = l + (n - l) / 2;
            if(isBadVersion(m)){
                n=m;
            }else{
                l=m+1;
            }
        }
        return l;
    }
};