#include<iostream>
#include<vector>
#include<set>
#include<algorithm>
using namespace std;
class Solution {
public:
    int longestConsecutive(vector<int>&nums) {
        set<int>s;
        for (int num:nums) s.insert(num);
        int longest=0;
        for (int num:s) {
            if (s.find(num-1)==s.end()) {
                int current=num;
                int length=1;
                while (s.find(current+1)!=s.end()) {
                    current++;
                    length++;
                }
                longest=max(longest,length);
            }
        }
        return longest;
    }
};

int main() {
    Solution obj;
    int n;
    cin>>n;
    vector<int>nums(n);
    for (int i=0;i<n;i++) cin>>nums[i];
    cout<<obj.longestConsecutive(nums)<<endl;
    return 0;
}