class Solution {
public:
    string addStrings(string num1, string num2) {
        int i = num1.length() - 1;
        int j = num2.length() - 1;
        int carry = 0;
        string res = "";

        while (i >= 0 || j >= 0 || carry > 0) {
            int sum = carry;
            if (i >= 0) {
                sum += num1[i] - '0';
                i--;
            }
            if (j >= 0) {
                sum += num2[j] - '0';
                j--;
            }
            carry = sum / 10;
            res += (sum % 10) + '0';
        }

        reverse(res.begin(), res.end());
        return res;
    }

    string multiply(string num1, string num2) {
        if (num1 == "0" || num2 == "0") return "0";

        int n1 = num1.length();
        int n2 = num2.length();
        reverse(num1.begin(), num1.end());
        reverse(num2.begin(), num2.end());

        string ans = "0";
        for (int i = 0; i < n1; i++) {
            string add0s = "";
            for (int j = 0; j < i; j++) {
                add0s += "0";
            }

            int n = num1[i] - '0';
            if (n == 0) continue;

            int carry = 0;
            string curr = "";

            for (int j = 0; j < n2; j++) {
                int cur = num2[j] - '0';
                int mul = (cur * n) + carry;

                carry = mul / 10;
                mul = mul % 10;
                curr += (mul + '0');
            }

            if (carry > 0) {
                curr += (carry + '0');
            }

            reverse(curr.begin(), curr.end());
            curr += add0s;

            ans = addStrings(ans, curr);
        }

        return ans;
    }
};