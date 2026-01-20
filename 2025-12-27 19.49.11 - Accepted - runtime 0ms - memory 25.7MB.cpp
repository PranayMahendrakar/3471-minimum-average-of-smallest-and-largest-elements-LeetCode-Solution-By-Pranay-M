class Solution {
    public:
        double minimumAverage(vector<int>& nums) {
                sort(nums.begin(), nums.end());
                        double minAvg = INT_MAX;
                                int n = nums.size();
                                        for (int i = 0; i < n / 2; i++)
                                                    minAvg = min(minAvg, (nums[i] + nums[n - 1 - i]) / 2.0);
                                                            return minAvg;
                                                                }
                                                                };