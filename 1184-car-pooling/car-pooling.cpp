class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        vector<int> diff(1002, 0);

        
        for (auto &trip : trips) {
            diff[trip[1]] += trip[0];
            diff[trip[2]] -= trip[0];
        }

        
        int passengers = 0;

        for (int i = 0; i < diff.size(); i++) {
            passengers += diff[i];

            
            if (passengers > capacity) {
                return false;
            }
        }

        return true;
    }
};