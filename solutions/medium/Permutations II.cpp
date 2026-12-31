// Title: Permutations II
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/permutations-ii/

                lastremoved = nums[i];
            }
                num.pop_back();
                picked[i] = 0;
                perm(nums , ans , num , picked , ind+1 , n);
                num.push_back(nums[i]);  
        int lastremoved = 99;
        for(int i= 0;i<n;i++){
            if(!picked[i] && lastremoved!=nums[i]){
                picked[i] = 1;
            ans.push_back(num);
            return;
        }
    vector<bool>& picked, int ind , int n){
        if(ind == n){
        }
    }
    void perm(vector<int>& nums , vector<vector<int>>& ans , vector<int>& num ,
public:
