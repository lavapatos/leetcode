class Solution {
public:
    int maxSatisfaction(vector<int>& satisfaction) {
        sort(satisfaction.begin(), satisfaction.end());
        if (satisfaction[satisfaction.size()-1] <= 0) {return 0;}

        int satSum = 0;
        int arrSum = 0;

        for (int i = 0; i < satisfaction.size(); i++) {
            satSum += satisfaction[i]*(i+1);
            arrSum += satisfaction[i];
        }

        for (int i = 0; i < satisfaction.size(); i++) {
            if (satSum - arrSum > satSum) {
                satSum -= arrSum;
                arrSum -= satisfaction[i];
            }
            else {return satSum;}
        }

        return satSum;
    }
};