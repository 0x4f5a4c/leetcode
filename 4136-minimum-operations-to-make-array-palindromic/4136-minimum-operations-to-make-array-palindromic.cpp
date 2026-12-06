class Solution {
public:
    unordered_map<int, int> parent;

    int find(int x) {
        if (parent.find(x) == parent.end()) return parent[x] = x;
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    bool unite(int a, int b) {
        int pA = find(a);
        int pB = find(b);

        if (pA != pB) {
            parent[pA] = pB;
            return true;
        }
        return false;
    }
    
    int minOperations(vector<int>& nums) {
        int n = nums.size(), operation = 0;
        for (int i = 0; i < n / 2; ++i) {
            if (unite(nums[i], nums[n-1-i])) operation++;
        }

        return operation;
    }
};