class Solution {
  public:
    int primMST(vector<vector<vector<int>>> &adj) {
        vector<bool> inMST(adj.size(), 0);
        vector<int> parent(adj.size(), -1);

        using edge = array<int, 3>;
        priority_queue<edge, vector<edge>, greater<edge>> pq;

        pq.push({0, 0, -1});                       

        int total_cost = 0;

        while(!pq.empty()){
            int cost = pq.top()[0];
            int node = pq.top()[1];
            int par = pq.top()[2];

            pq.pop();

            if(inMST[node]){                     
                continue;
            }

            inMST[node] = 1;                      
            parent[node] = par;
            total_cost = total_cost + cost;        

            for(int i = 0; i<adj[node].size(); i++){
                int nbr = adj[node][i][0];        
                int weight = adj[node][i][1];

                if(!inMST[nbr]){                   
                    pq.push({weight, nbr, node});
                }
            }

        }

        return total_cost;                         
    }
};