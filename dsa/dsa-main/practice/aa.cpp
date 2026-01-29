// { Driver Code Starts
#include<bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
class Solution {
	public:
		string FirstNonRepeating(string A){
		    map<char, int> m;
		    string ans = "";
		    
		    for(int i=0; i<A.length(); i++) {
		        char ch = A[i];
		        
		        m[ch]++;
		        
		            if(m[ch] > 1){
                        ans.push_back('#');
                    }
                    else{
		                ans.push_back(ch);
                     }
		            }
		        
		        
		    
		    return ans;
}
		};



// { Driver Code Starts.
int main(){
	int tc;
	cin >> tc;
	while(tc--){
		string A;
		cin >> A;
		Solution obj;
		string ans = obj.FirstNonRepeating(A);
		cout << ans << "\n";
	}
	return 0;
}  // } Driver Code Ends