class Solution {
public:
    bool helper(int i,int j,string &s,string &sub,unordered_map<char,unordered_set<char>> &m)
    {
        if(j==sub.length()){return true;}
        if(s[i]==sub[j]){return helper(i+1,j+1,s,sub,m);}
        else if(m.find(sub[j])!=m.end() && m[sub[j]].find(s[i])!=m[sub[j]].end() ){
        
            return helper(i+1,j+1,s,sub,m);
            
        }
        else{
            return false;
        }
    }
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,unordered_set<char>> m;
        for(auto it:mappings)
        {
            m[it[0]].insert(it[1]);
        }
        int i=0;
        int j=0;
        while(i<=s.length()-sub.length())
        {
            bool result=helper(i,j,s,sub,m);
            if(result){return true;}
            i++;
        }
        return false;

    }
};