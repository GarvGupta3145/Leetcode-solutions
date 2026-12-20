class Solution {
public:
    void findnse(vector<int>& arr,vector<int>& nse){
        stack<int>st;
        int n=arr.size();
        for(int i=n-1;i>=0;i--){
            while(!st.empty()&& arr[st.top()]>=arr[i])st.pop();
            nse[i]=st.empty()?n:st.top();
            st.push(i);
        }
    }
    void findpsee(vector<int>& arr,vector<int>& psee){
        stack<int>st;
        int n=arr.size();
        for(int i=0;i<n;i++){
            while(!st.empty()&& arr[st.top()]>arr[i])st.pop();
            psee[i]=st.empty()?-1:st.top();
            st.push(i);
        }
    }
    void findnge(vector<int>& arr,vector<int>& nse){
        stack<int>st;
        int n=arr.size();
        for(int i=n-1;i>=0;i--){
            while(!st.empty()&& arr[st.top()]<=arr[i])st.pop();
            nse[i]=st.empty()?n:st.top();
            st.push(i);
        }
    }
    void findpgee(vector<int>& arr,vector<int>& psee){
        stack<int>st;
        int n=arr.size();
        for(int i=0;i<n;i++){
            while(!st.empty()&& arr[st.top()]<arr[i])st.pop();
            psee[i]=st.empty()?-1:st.top();
            st.push(i);
        }
    }
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        vector<int> psee(n);
        vector<int> nse(n);
        vector<int> pgee(n);
        vector<int> nge(n);
        findnse(nums,nse);
        findpsee(nums,psee);
        findnge(nums,nge);
        findpgee(nums,pgee);
        long long Maxtotal=0;
        long long Mintotal=0;
        for(int i=0;i<n;i++){
            int ls=i-psee[i];
            int rs=nse[i]-i;
            int lg=i-pgee[i];
            int rg=nge[i]-i;
            Maxtotal+=(lg*rg*1LL*nums[i]);
            Mintotal+=(rs*ls*1LL*nums[i]);
        }
    return Maxtotal-Mintotal;
    }
};