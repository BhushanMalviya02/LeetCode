// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long start =1;
        long long end = n;
        long long res = 0;

        // if(n == 1){
        //     return 1;
        // }

        while(start<=end){
            long long mid = (start+end)/2;
            if(isBadVersion(mid)){
                res = mid;
                end = mid-1;
            }else{
                start= mid+1;
            }
        }
return res;
    }
};