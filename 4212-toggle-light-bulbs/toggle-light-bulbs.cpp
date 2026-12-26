class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& b) {
        vector<int>a;
        int n=b.size();
        sort(b.begin(),b.end());
       for(int i=0;i<n;){
           if(i!=n-1 &&b[i]==b[i+1]){
            i=i+2;
           }
           else{
               a.push_back(b[i]);
               i++;
           }
       }
        
        return a;
    }
};