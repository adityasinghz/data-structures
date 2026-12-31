class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int N = edges.size();
        vector<int>adj[N+2];

        for(auto edge : edges){
            adj[edge[1]].push_back(edge[0]);
            adj[edge[0]].push_back(edge[1]);
        }

        for(int i = 1; i <=N+1; i++){
           
            if(adj[i].size() == N){
               return i;
            }
        } 
        return -1;
    }
};