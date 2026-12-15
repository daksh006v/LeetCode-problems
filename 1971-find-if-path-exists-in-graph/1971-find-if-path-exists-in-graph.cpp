class Solution {
public:

    void addEdges(vector<list<int>> &g, int x, int y){
        g[x].push_back(y);
        g[y].push_back(x);
    }

    bool bfsTraversal(vector<list<int>> g, int source, int destination){
        vector<bool> arr(g.size(),false);
        queue<int> q;
        q.push(source);
        arr[source] = true;

        while(!q.empty()){
            int currNode = q.front();
            q.pop();

            if(currNode == destination){
                return true;
            }

            for(int n : g[currNode]){
                if(!arr[n]){
                    arr[n] = true;
                    q.push(n); 
                }
            }
        }
            return false;
    }

    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<list<int>> g(n);

    for(int i = 0; i< edges.size(); i++){
        int x = edges[i][0];
        int y = edges[i][1];
        addEdges(g,x,y);
    }

    return bfsTraversal(g, source, destination);
    }
};