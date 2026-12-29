class Solution {
public:
    int help(vector<int>&weights , int caps ){
        int n = weights.size();
        int load = 0 ; 
        int day = 1;
        for(int i =0 ; i<=n-1 ;i++){
            if(weights[i] + load > caps){
                day = day+1;
                load = weights[i];
            }else{
                load+=weights[i];
            }
        }
        return day;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();
        int low = *max_element(weights.begin() , weights.end());
        int high ;
        for(int i = 0 ; i < n ; i++){
            high+=weights[i];
        }
        int mid =0;
        while(low<=high){
            mid = low + (high-low)/2;
            if(help(weights,mid)<=days){
                high = mid-1;
            }else{
                low = mid+1;
            }
        }
        return low;
    }
};