
#include <iostream>
#include <string>

using namespace std;

int main(){
	int t;
    cin >> t;
	while(t--)
	{
        string A, B;
	    cin >> A;
	    int n=A.length();
	    B="";
	    for(int i=0;i<n;i++){
	        int d;
	        d=int(A[i])-97;
	        B=B+char(122-d);
	    }
	    cout<<B<<endl;
	 
	}
    return 0;
}
   

