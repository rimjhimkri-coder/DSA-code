class Solution {
public:
    int minLights(vector<int>& lights) {
        int n= lights.size();
        vector<int>diff(n+1,0);
        for(int i =0;i<n;i++){
            if(lights[i] >0){
                int left = max(0,i-lights[i]);
                int right = min(n-1,i+lights[i]);
                diff[left]++;
                diff[right+1]--;
            }
        }
        vector<bool>lit(n,false);
        int current_coverage=0;
        for(int i=0;i<n;i++){
            current_coverage += diff[i];
            if(current_coverage > 0){
                lit[i]=true;
            }
        }
        int added_bulbs = 0;
        int i=0;
        while(i<n){
            if(lit[i]){
                i++;
            }
            else{
                added_bulbs++;
                i+=3;
            }
        }
        return added_bulbs;
        
    }
};