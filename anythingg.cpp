// #include<iostream>
// #include<string>

// using namespace std;

// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         string x,s;
//         int n,m;
//         int count{0};
//         cin>>n>>m;
//         cin>>x>>s;
//         int something=6;
//         while(something--){
//             if(x.find(s)!=string::npos){
//                 break;
//             }
//             x.append(x);
//             count++;
//         }
//         if(count==6) cout<<-1<<'\n';
//         else cout<<count<<'\n';
//     }
//     return 0;
// }
#include<iostream>
#include<vector>
#include<iterator>
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        // int n,sum{0};
        // cin>>n;
        // int array[n];
        // for(int i=0;i<n-1;i++){
        //     cin>>array[i];
        //     sum+=array[i];
        //     if(i==n-2){
        //         cout<<-sum<<endl;
        //     }
        // }


        int n;cin>>n;
        vector<long long int> a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        sort(a.begin(),a.end());
        vector<long long int> c(rbegin(a),rend(a));
        int ans=-1;int lb{0},lc{n};
        vector<long long int> b;
        long long int temp{a[0]};
        for(int j=0;j<n;j++){
            if(a[j]==temp){
                b.push_back(temp);
                lb++;
                c.pop_back();
                lc--;
            }
        }
        if(lb!=0 && lc!=0){
            cout<<lb<<" "<<lc<<endl;
            copy(b.begin(), b.end(), ostream_iterator<long long int>(cout, " "));cout<<endl;
            copy(c.begin(), c.end(), ostream_iterator<long long int>(cout, " "));cout<<endl;
        }else{
            cout<<ans<<endl;
        }
    }
    return 0;
}
