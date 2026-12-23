class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        int sr = 0;
        int sc = 0;
        int er = n-1;
        int ec = m-1;

        vector<int> ans;
        //logic : yk loop hoga jo print krega if there are any pending elements to print 
        //if yes -> 4steps -> print sr , ec , er , sc
        while(sr <= er && sc <= ec){
            //sr print -> starting row me jitne col h sare print krne h 
            for(int col=sc ; col<=ec ; col++){
                ans.push_back(matrix[sr][col]);
            }
            sr++;
            //ec print :- last col me sare row value print krni h 
            for(int row=sr ; row<=er ; row++){
                ans.push_back(matrix[row][ec]);
            }
            ec--;
            //er print :- ending row ke sare col print krne h 
            // 3. Ending row
            if(sr <= er){
                for(int col=ec; col>=sc; col--){
                    ans.push_back(matrix[er][col]);
                }
                er--;
            }
            //sc print :- starting col ki sari row print krni h 
            // Starting column
            if(sc <= ec){
                for(int row=er; row>=sr; row--){
                    ans.push_back(matrix[row][sc]);
                }
                sc++;
            }
        }
        return ans;
    }
};