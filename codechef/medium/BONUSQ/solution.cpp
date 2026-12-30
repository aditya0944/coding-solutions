#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,m,k;
        cin>>n>>m>>k;
        vector <string> str(n);
        vector<int> score(n,0);
        
        for(int i=0;i<n;i++){
            cin>>str[i];
            for(int j=0;j<m;j++){
                if(str[i][j]=='1'){
                    score[i]++;
                }
            }
        }
        int maxp=0;
        for(int j=0;j<m;j++){
            int curr=0;
            for(int i=0;i<n;i++){
                int total=score[i];
                if(str[i][j]=='0'){
                    total++;
                }
                if(total>=k){
                    curr++;
                }
            }
            maxp=max(maxp,curr);
        }
        cout<<maxp<<endl;
        
    }

}
