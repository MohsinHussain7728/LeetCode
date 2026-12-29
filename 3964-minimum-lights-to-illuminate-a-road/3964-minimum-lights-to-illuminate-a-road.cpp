class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int>diff(n,0);
        // int L=0, R=0;

        //Applying range updates using lights array
        for(int i=0; i<n; i++){
            if(lights[i]>0){
                int L = max(0, i - lights[i]);
                int R = min(n-1, i + lights[i]);

                diff[L] += 1;
                if(R+1 < n){
                    diff[R+1] -= 1;
                }
            }
        }

        int cummSum = 0;
        int count = 0;

        //cummSum updation as well as bulb count on th fly
        for(int i=0; i<n; i++){
            cummSum += diff[i];

            if(cummSum == 0){//will need a bulb at posn i+1
                count += 1;
                cummSum += 1;

                int range = min(n-1, i+2);

                if(range+1 < n){
                    diff[range+1] -= 1;
                }
            }
        }

        return count;
    }
};