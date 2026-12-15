class Solution {
public:
    string multiply(string num1, string num2) {
        int n = num1.length();
        int m = num2.length();

        vector<int> result(n+m);
        for (int i = n-1; i>=0; i--){
            for (int j = m-1; j>=0; j--){
                int digit1 = num1[i] - '0';
                int digit2 = num2[j] - '0';

                int product = digit1 * digit2;
                int sum = product + result[i+j+1];

                result[i+j+1] = sum%10;
                result[i+j] +=sum/10;
            }
        }
        string sb = "";
        for ( int digit : result){
            if(sb.length() == 0 && digit ==0){
                continue;
            }
            sb.push_back(digit + '0');
        }
        return sb.empty() ? "0" : sb;
    }
};