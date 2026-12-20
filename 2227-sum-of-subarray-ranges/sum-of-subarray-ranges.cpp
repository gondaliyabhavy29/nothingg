class Solution {
public:
    long long subArrayRanges(vector<int>& nu) {
        int n=nu.size();
        vector<int>pse(n,-1),nse(n,n),pge(n,-1),nge(n,n);
        stack<int>st,s;
        for(int i=n-1;i>=0;i--){
            while(!st.empty()&&nu[st.top()]>=nu[i])st.pop();
            if(!st.empty())nse[i]=st.top();
            st.push(i);
             while(!s.empty()&&nu[s.top()]<=nu[i])s.pop();
            if(!s.empty())nge[i]=s.top();
            s.push(i);
        }
        while(!st.empty())st.pop();
        while(!s.empty())s.pop();
          for(int i=0;i<n;i++){
            while(!st.empty()&&nu[st.top()]>nu[i])st.pop();
            if(!st.empty())pse[i]=st.top();
            st.push(i);
             while(!s.empty()&&nu[s.top()]<nu[i])s.pop();
            if(!s.empty())pge[i]=s.top();
            s.push(i);
        }
        long long ans=0;
        for(int i=0;i<n;i++){
           ans-=(long long)((long long)((i-pse[i]))*(long long)((nse[i]-i))*nu[i]);
            ans+=(long long)((long long)((i-pge[i]))*(long long)((nge[i]-i))*nu[i]);
        }
        return ans;
    }
};