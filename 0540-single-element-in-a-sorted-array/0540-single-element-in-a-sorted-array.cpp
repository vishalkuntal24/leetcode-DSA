class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) 
    {
        int n=nums.size() ;
        int low=0 ;
        int high=n-1 ;
        
        while(low<high)
        {
            int mid=low+(high-low)/2 ;
            if(mid%2==1) mid-- ;

            if(nums[mid]==nums[mid+1])
            {
                low=mid+2 ;    // bcz if if condition is true both will form the pair and wont be single 
            }
            else 
            {
                high=mid ;   
            }
        }

        return nums[low] ;
    }
};