class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        
int n = nums.size();

vector<int> L(n , 2), R(n, 2);

L[0] = 1;
R[n - 1] = 1;

for (int i = 2; i < n; i++) {
    if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
        L[i] = L[i - 1] + 1;

    } 
}


for (int i = n - 3; i >= 0; i--) {
    if (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
        R[i] = R[i + 1] + 1;
    }
}



int ans = max(L[n - 2], R[1]) + 1;

for (int i = 1; i < n - 1; i++) {

int left = L[i - 1];
int right = R[i + 1];

ans = max(ans, max(left, right) + 1);

int diff = nums[i + 1] - nums[i - 1];


if (diff % 2 == 0) {
    int d = diff / 2;

    int a = 1, b = 1;

    if (i > 1 && nums[i - 1] - nums[i - 2] == d) {
        a = L[i - 1];
    }

    if (i + 2 < n && nums[i + 2] - nums[i + 1] == d) {
        b = R[i + 1];
    }

    ans = max(ans, a + b + 1);
}

}

return ans;

    }
};