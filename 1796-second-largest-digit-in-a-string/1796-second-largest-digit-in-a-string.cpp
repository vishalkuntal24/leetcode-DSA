class Solution {
public:
    int secondHighest(string s) 
    {
        int maxi=-1 ;
        int second_maxi=-1 ;

        int i=0 ;
        while(s[i]!='\0')
        {
            if(s[i]>='0'&& s[i]<='9')
            {
                int digit= s[i]-'0' ;

                if(digit>maxi)
                {
                    second_maxi=maxi ;
                    maxi=digit ;
                }
                else if(digit<maxi && digit>second_maxi)  // digit less than bhi krna pdega wrna 1111 ka bhi output 1 aa jaayega .. bcz hme distinct 2nd max chahiye 
                {
                    second_maxi=digit ;
                }
            }

            i++ ;
        }

        return second_maxi ;
        
    }
};