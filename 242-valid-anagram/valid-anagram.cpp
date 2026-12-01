class Solution {
public:
    bool isAnagram(string s, string t) {
        //method 2 
        // method 1 is done in prev submission
        sort(s.begin(),s.end());
        sort(t.begin(),t.end());

        if(s==t)
        return true;

        return false;


    }
};