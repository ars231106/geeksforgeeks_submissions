class Solution {
  public:
    int find(vector<int>& parent, int x){
        if(parent[x] == x){
            return x;
        }
        return parent[x] = find(parent, parent[x]); // path compression
    }

    int kruskalsMST(int V, vector<vector<int>> &edges) {
        sort(edges.begin(), edges.end(), [](vector<int>& a, vector<int>& b){
            return a[2] < b[2]; // cheapest edge first
        });

        vector<int> parent(V);
        vector<int> size(V, 1);
        for(int i = 0; i<V; i++){
            parent[i] = i;  // every node starts in its own group
        }

        int total_cost = 0;
        for(int i = 0; i<edges.size(); i++){
            int u = find(parent, edges[i][0]);
            int v = find(parent, edges[i][1]);
            int weight = edges[i][2];

            if(u != v){         // different groups, so no cycle
                if(size[u] < size[v]){
                    swap(u, v);
                }
                parent[v] = u;      // merge the smaller group into the larger
                size[u] += size[v];
                total_cost += weight;
            }
        }

        return total_cost;
    }
};