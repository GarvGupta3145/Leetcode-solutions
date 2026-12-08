class Solution {
public:
    unordered_map<int,int>parent;
    int find(int x){
        if(!parent.count(x))parent[x]=x;
        if(parent[x]!=x)parent[x]=find(parent[x]);
        return parent[x];
    }
    int minOperations(vector<int>& nums) {
        int n=nums.size();
        int ops=0;
        for(int i=0;i<n/2;i++){
            int a=find(nums[i]);
            int b=find(nums[n-1-i]);
            if(a!=b){
                parent[a]=b;
                ops++;
            }
        }
        return ops;
    }
};