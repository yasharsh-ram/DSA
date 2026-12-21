class Solution {
public:
    double average(vector<int>& salary) {
        double sum=0,mx=salary[0],mn=salary[0];
        for(int i=0;i<salary.size();i++){
            sum+=salary[i];
            if(salary[i]<mn)mn=salary[i];
            if(salary[i]>mx)mx=salary[i];
        }
        return(sum-mn-mx)/(salary.size()-2);
    }
};