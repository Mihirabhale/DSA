class Solution {
public:
    int longestPalindromeSubseq(string s) {
        int n = s.size();
       vector<vector<int>> arr(n, vector<int>(n, 0));

       for(int i=0; i<n; i++){
        arr[i][i]=1;
       }

       for(int len=2; len<=n; len++){
        for(int i=0;i<=n-len;i++){
            int j=i+len-1;

            if(s[i]==s[j]){
                arr[i][j]=arr[i+1][j-1]+2;
            }else{
                arr[i][j]=max(arr[i][j-1],arr[i+1][j]);
            }
        }
       }
       return arr[0][n-1];
    }
};