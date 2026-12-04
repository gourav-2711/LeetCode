class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int flag =  0 ; 
        string compare = strs[0];
        int count = compare.size() ; 
        int j ; 
        for(int i = 1 ; i < strs.size() ; i++){
            j = 0 ; 
            while(j < compare.size() && j < strs[i].size() ){
                if(compare[j] != strs[i][j]){
                    break ; 
                }
                j++;
            }
            count = min(count, j);
        }
        return compare.substr(0, count);
    }
};