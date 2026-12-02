class DisjointSet {
  public:
    vector<int> parent;
    DisjointSet(int n){
        parent.resize(n+1);
        for(int i=0;i<n+1;i++) parent[i]=i;
    }
    
    int findUPar(int u){
        if(parent[u]==u) return u;
        return parent[u] = findUPar(parent[u]);
    }

    void unite(int u,int v){
        int pu=findUPar(u);
        int pv=findUPar(v);
        
        if(pu==pv) return;
        
        if(pu<pv) parent[pv]=pu;
        else parent[pu]=pv;
    }
};


class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.length();
        DisjointSet ds(n);
        for(auto it: pairs){
            int u=it[0];
            int v=it[1];
            ds.unite(u,v);
        }

        vector<vector<char>> groups(n);
        for(int i=0;i<n;i++){
            int root=ds.findUPar(i);
            groups[root].push_back(s[i]);
        }
        for(int i=0;i<n;i++){
            sort(groups[i].begin(),groups[i].end());
        }

        vector<int> counter(n,0);
        string ans="";
        for(int i=0;i<n;i++){
            int root=ds.findUPar(i);
            ans += groups[root][counter[root]];
            counter[root]++;
        }
        return ans;
    }
};