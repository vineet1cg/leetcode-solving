class Solution {
public:
    void addEdges(vector<list<int>> &g, int x, int y){
        g[x].push_back(y);
        g[y].push_back(x);
    }

    bool bfsTraversal(vector<list<int>>g,int s,int d){
        vector<bool>arr(g.size(),false);
        queue<int>q;
        q.push(s); 
        arr[s] = true;
        while(!q.empty()){
            int curr = q.front();
            q.pop();
            if(curr == d) return true;
            for(int i : g[curr]){
                if(!arr[i]){
                    arr[i] = true;
                    q.push(i);
                }
            }

        }
        return false;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        // edges-> graph
        vector<list<int>>g(n);
        for(int i = 0 ; i < edges.size() ; i++){
            int x = edges[i][0];
            int y = edges[i][1];
            addEdges(g,x,y);
        }
        return bfsTraversal(g,source,destination);
    }
};