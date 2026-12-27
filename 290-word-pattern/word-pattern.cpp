class Solution {
public:
    bool wordPattern(string pattern, string s) {
        
        unordered_map<char,string> pmap;
        unordered_map<string,char> smap;

        stringstream ss(s);
        string word = "";
        int i = 0;

        while(ss >> word){
            
            if(i >= pattern.size()) return false;
            char cs = pattern[i];

            if(pmap.count(cs) && pmap[cs] != word) return false;
            if(smap.count(word) && smap[word] != cs) return false;

            pmap[cs] = word;
            smap[word] = cs;
            i++;
        }
        return i == pattern.size();
    }
};