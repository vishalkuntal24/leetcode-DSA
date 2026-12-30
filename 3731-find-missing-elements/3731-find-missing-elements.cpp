class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) 
    {
        int n = nums.size() ;

        int maxi=INT_MIN ;
        int mini=INT_MAX ;

        vector<bool>freq(101,false) ;

        for ( int i=0 ; i<n ; i++)
        {
            if(nums[i]<mini) mini=nums[i] ;
            if(nums[i]>maxi) maxi=nums[i] ;
            freq[nums[i]]=true ;
        }

        vector<int> ans ;

        for(int i=mini+1 ; i<maxi ; i++)
        {
            if(!freq[i]) ans.push_back(i) ;
        }

        return ans ;

    }
};