class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.length();
        int buc=0;
        for(int i=0;i<n;i++){
            if(hamsters[i]!='H')continue;
            if(i+1<n&&hamsters[i+1]=='.'){
                buc++;
                i+=2;
            }else if(i>0&&hamsters[i-1]=='.'){
                buc++;
            }else{
                return -1;
            }
        }
        return buc;
    }
};