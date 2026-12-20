class Solution {
public:
    bool canPlaceFlowers(vector<int>& arr, int n) {

        if(n == 0) return true;
        int m = arr.size();
        if(m == 1){
            if(arr[0] == 0) n--;
            return (n == 0);
        }
        if(arr[0] == 0 and arr[1] == 0){
            arr[0] = 1;
            n--;
        }
        if(arr[m-1] == 0 and arr[m-2] == 0){
            arr[m-1] = 1;
            n--;
        }
        for(int i=1;i<m-1;i++){
            if(arr[i] == 0 and arr[i-1] == 0 and arr[i+1] == 0){
                arr[i] = 1;
                n--;
            }
        }
        return (n <= 0);
    }
};