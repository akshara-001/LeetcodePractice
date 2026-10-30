class Disjoint {
public:
    vector<int> size, parent;

    Disjoint(int n){
        size.resize(n+1,1);
        parent.resize(n+1);
        for(int i = 0 ; i <= n; i++){
            parent[i] = i;
        }
    }

    int ult(int node){
        if(parent[node] == node) return node;
        return parent[node] = ult(parent[node]);
    }

    void unionbysize(int a,int b){
        int p_a = ult(a);
        int p_b = ult(b);
        if(p_a == p_b) return;

        if(size[p_a] < size[p_b]){
            parent[p_a] = p_b;
            size[p_b] += size[p_a];
        }
        else{
            parent[p_b] = p_a;
            size[p_a] += size[p_b];
        }
    }
};

class Solution {
public:
    int largestIsland(vector<vector<int>>& grid) {
        int n  = grid.size();
        Disjoint d(n*n);

        for(int i = 0 ;i <n;i++ ){
            for(int j = 0;j<n;j++){
                if(grid[i][j] == 1){
                    int node = (i*n) + j;

                    if(j+1 < n && grid[i][j+1] == 1)
                        d.unionbysize(node, i*n + j + 1);

                    if(i+1 < n && grid[i+1][j] == 1)
                        d.unionbysize(node, (i+1)*n + j);
                }
            }
        }

        int maxans = 0;

       
        for(int i = 0 ;i < n;i++){
            for(int j = 0 ;j < n ;j++){
                if(grid[i][j] == 0){
                    unordered_set<int> st;

                    if(j+1 < n && grid[i][j+1] == 1)
                        st.insert(d.ult(i*n + j + 1));

                    if(j-1 >= 0 && grid[i][j-1] == 1)
                        st.insert(d.ult(i*n + j - 1));

                    if(i+1 < n && grid[i+1][j] == 1)
                        st.insert(d.ult((i+1)*n + j));

                    if(i-1 >= 0 && grid[i-1][j] == 1)
                        st.insert(d.ult((i-1)*n + j));

                    int sizee = 1;

                    for(auto p : st){
                        sizee += d.size[p];
                    }

                    maxans = max(maxans, sizee);
                }
            }
        }

      
        for(int i = 0; i < n*n; i++){
            if(d.ult(i) == i){
                maxans = max(maxans, d.size[i]);
            }
        }

        return maxans;
    }
};