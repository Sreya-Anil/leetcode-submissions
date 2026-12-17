class Solution {
public:
    void reverseString(vector<char>& s) {
        int left=0;
        for(int right=s.size()-1;left<right;right--)
        {
            
            swap(s[right],s[left]);
            left++;
            
        }
    }
};