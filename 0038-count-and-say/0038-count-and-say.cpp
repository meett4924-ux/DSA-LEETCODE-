class Solution {
public:
    string countAndSay(int n) {
        string result = "1";
    for (int step = 1; step<n; ++step) {
        string next = "";
        int count = 1;

        for (int i = 1; i < result.length(); ++i) {
            if (result[i] == result[i - 1]){
                count++;
            } else {
                next += to_string(count) + result [i - 1];
                count = 1;
            }
        }
            next += to_string(count) + result.back();
            result = next;
            
            
        }
        return result;
    }
};        
