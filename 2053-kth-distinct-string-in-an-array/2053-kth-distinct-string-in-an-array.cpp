class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int> check;

        for (string s : arr) {
            if (check.contains(s)) {
                check[s]++;
            }
            else {
                check[s] = 1;
            }
        }

        int counter = 0;
        for (auto s : arr) {
            if (check[s]==1) counter++;
            if (counter == k) return s;
        }
        return "";
    }
};