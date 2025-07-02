class Solution {
public:
    int mySqrt(int x) {
        unsigned left=1;
        unsigned right = x+1u;
        while(left<right){
            const unsigned mid =(left+right)/2;
            if(mid>x/mid)
                right=mid;
            else
                left=mid+1;
        }

        return left-1;
    }
};