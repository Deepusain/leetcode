class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>diff(n+1,0);

        for(int i=0;i<n;i++){
            int v =lights[i];
            if(v>0){
                int l = max(0,i-v);
                int r = min(n-1,i+v);
                diff[l]++;
                diff[r+1]--;
            }
        }
        int c=0;//c=current_light;
        int ans=0;// ans = additional_bulbs
        int i=0;
        while(i<n){
            c+=diff[i];
            if(c>0){
                i++;
            }else{
                ans++;
                // put bulb on i+1 so i , i+1 && i+2 all 3 place can bright
                if(i+1<n)c+=diff[i+1];
                if(i+2<n)c+=diff[i+2];
                i+=3;
            }
        }
        return ans;
    }
};