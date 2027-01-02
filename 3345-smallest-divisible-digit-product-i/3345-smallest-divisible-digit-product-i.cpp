class Solution {
public:

    int product_digit(int n)
    {
        int product=1 ;
        while(n>0)
        {
            int digit = n%10 ;
            product *= digit ;
            n=n/10 ;
        }

        return product ;
    }

    int smallestNumber(int n, int t) 
    {
        int product = product_digit(n) ;

        int i=1 ;
        while(product%t != 0)
        {
            product=product_digit(n+i) ;
            i++ ;
        }

        return n+i-1 ;      //bcz 
        
    }
};