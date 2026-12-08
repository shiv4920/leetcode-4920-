class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long n=nums.size();
        long long sum=0;
        long long mini=INT_MAX;
        int st=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        long long sum1=0;
        long long p=0;
        for(int i=0;i<n;i++){
            sum1+=nums[i];
            if(i==n-1){
             p=sum1/(i+1);
            }else{
                p=abs(sum1/(i+1)-((sum-sum1)/(n-(i+1))));
            }
            if(p<mini){
                mini=p;
                st=i;
            }
        }
        return st;
    }
};