#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t--){
	    int n,total;
	    cin>>n>>total;
	    int sum=0;
	    vector<int> a(n);
	    for(int i=0;i<n;i++){
	        cin>>a[i];
	        sum+=a[i];
	    }
	   
	   int extra=total-sum;
	   int freq = count(a.begin(), a.end(), extra);
	   if(freq==1) cout<<"YES"<<endl;
	   else cout<<"NO"<<endl;
	    
	}

}
