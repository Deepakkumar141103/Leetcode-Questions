class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<long long>pre(nums.size());
        vector<long long>suff(nums.size());
        long long  mind=INT_MAX;
        int res=-1;
        int n=nums.size();
        pre[0]=nums[0];
        suff[n-1]=0;
        if(nums.size()==1){return 0;}
        for(int i=1;i<n;i++)
        {
            pre[i]=pre[i-1]+nums[i];
            
        }
        for(int i=n-2;i>=0;i--)
        {
            suff[i]=suff[i+1]+nums[i+1];
        }
       
        for(int i=0;i<n;i++)
        {
            int la=pre[i]/(i+1);
            
            int ra=0;
            if(i!=n-1){ra=suff[i]/(n-i-1);}
            if(abs(la-ra)<mind){mind=abs(la-ra);res=i;}
        }
        return res;
    }
};