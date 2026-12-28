class Solution {
public:
    int minLights(vector<int>& l) {
        int n=l.size();
        vector<int>diff(n+1,0);
        
        for(int i=0;i<n;i++){
           if(l[i]>0){
               int left=max(0,(i-l[i]));
               int right=min(n-1,i+l[i]);
               diff[left]+=1;
               diff[right+1]-=1;
           } 
        }
        vector<bool>vis(n+1,false);
        int op=0;
        for(int i=0;i<n;i++){
            op+=diff[i];
            if(op>0){
                vis[i]=true;
            }
        }
        int ans=0,cur=0;
        for(int i=0;i<n;i++){
            if(!vis[i]){
                cur++;
            }
            else{
                if(cur>0){
                ans+=(cur+2)/3;
                }
                cur=0;
            }
        }
         if(cur>0){
                ans+=(cur+2)/3;
                }
                cur=0;
        return ans;
    }
};