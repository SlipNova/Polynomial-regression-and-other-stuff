
#include <iostream>

using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int arr[n],unique[n],freq[n];
        int k=0;
        int j=0;
        for(int j=0;j<n;j++){
            cin>>arr[j];
            int flag=1;
            for(int l=0;l<k;l++){
                if(unique[l]==arr[j]){
                    flag=0;
                    break;
                }
            }
            if(flag){
                unique[k]=arr[j];
                k++;
            }
        }
        sort(unique,unique+k);

        for(int j=0;j<k;j++){
            cout<<unique[j]<<" ";
        }
        cout<<endl;

        for(int j=0;j<k;j++){
            int count;
            count=0;
            for(int l=0;l<n;l++){
                if(unique[j]==arr[l]){
                    count++;
                }
            }
            freq[j]=count;
        }

        for(int j=0;j<k;j++){
            cout<<freq[j]<<" ";
        }
        cout<<endl;
        
    }
    
    return 0;
}