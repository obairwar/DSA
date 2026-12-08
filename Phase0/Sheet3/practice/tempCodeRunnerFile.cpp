int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        int arr[n];
        int count2=0;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            if(arr[i]==2) count2++;
        }
        if(count2%2 !=0){
            cout<<-1<<endl;
            break;
        }else if(count2==0){
            cout<<1<<endl;
        }else
        
        {
            int count2Arr=0;
            for(int i=0;i<n;i++){
                if(arr[i]==2) count2Arr++;
                if(count2Arr==count2){
                    cout<<i<<endl;
                }
            }
        }
    }
}