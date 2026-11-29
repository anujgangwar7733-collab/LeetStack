class Solution {
public:
    int minBitFlips(int start, int goal) {
        int flip =0;
        int diff = start ^ goal ;
        while(diff !=0){
            diff &= (diff-1);
            flip++;
        }
        return flip++ ;
        
    }
};