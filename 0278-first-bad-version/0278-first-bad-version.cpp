// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int low=1,high=n;
        int mini=INT_MAX;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(isBadVersion(mid)==false){
              low = mid+1;
            }else{
                mini=min(mini,mid);
                high=mid-1;
            }
        }
        return mini;
    }
};