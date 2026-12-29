class Solution {
public:
    int minLights(vector<int>& lights) 
    {
        int n = lights.size() ;
        int count=0 ;

        vector<int> diff(n, 0);

        for(int i=0;i<n;i++)
        {
            if(lights[i]!=0)
            {
                int left=max(0,i-lights[i]) ;
                int right = min(n-1,lights[i]+i) ;

                diff[left]++ ;
                if(right+1<n) diff[right+1]-- ;
            }
        }

        int pre_sum = 0 ;
        int extra = 0 ;
        for(int i=0 ; i<n ; i++)
        {
            pre_sum+=diff[i] ;
            if(pre_sum +  extra == 0)
            {
               count++ ;
              
              int pos = min(i+1,n-1) ; // pos. of inserted bulb 
              extra=3 ;   // total 3 position illuminated 

            }

            if(extra>0) extra-- ;  // jisse (i+3)rd pos tk extra ka effect chla jaaye 
        }

        return count ;

    }
};