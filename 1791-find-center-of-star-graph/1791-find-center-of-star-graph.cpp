class Solution {
public:
    int findCenter(vector<vector<int>>& edges) 
    {
        int n = edges.size() + 1;
        vector<int> indegree(n+1,2*n-2) ;

        for(int i=0 ; i<n-1 ; i++)
        {
            int u=edges[i][0] ;
            int v=edges[i][1] ;
            indegree[u]-=2 ;
            if(indegree[u]==0) return u ;
            indegree[v]-=2 ;
            if(indegree[v]==0) return v ;
        }
        return 0 ;
        
    }
};