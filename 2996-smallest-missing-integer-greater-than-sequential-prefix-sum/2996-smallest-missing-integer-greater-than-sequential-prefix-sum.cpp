class Solution {
public:
    int missingInteger(vector<int>& nums) 
    {
        int n=nums.size() ;

        int j=1 ;
        int seq = nums[0] ;

        while((j<n) && (nums[j]==nums[j-1]+1))
        {
            seq=seq+nums[j] ;
            j++ ;
        }

        unordered_set<int> present ;

        for(int i=0 ; i<n ; i++)
        {
            present.insert(nums[i]) ;
        }

        int k=0 ;
        while(present.find(seq+k)!=present.end())
        {
            k++ ;
        }

        return seq+k ;

        
    }
};