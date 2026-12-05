#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    long long t; cin >> t;

    while(t--){
        long long n, m; cin >> n >> m;
        vector<long long> contestants;
        long long me; cin >> me;
        long long weaklings = 0;
        for(long long i=0; i<n-1; i++){
            long long tmp; cin >> tmp;
            if(tmp > me){
                contestants.push_back(tmp);
            }else{
                weaklings++;
            }
        }
        vector<long long> tasks(m);
        for(long long i=0; i<m; i++){
            cin >> tasks[i];
        }
        sort(tasks.begin(), tasks.end());
        sort(contestants.begin(), contestants.end());
        vector<long long> solv(m);
        long long cont = 0;
        for(long long i=0; i<tasks.size(); i++){
            if(tasks[i] <= me){
                solv[i] = 0;
                continue;
            }
            while(cont < contestants.size() && contestants[cont] < tasks[i]){
                cont++;
            }
            solv[i] = contestants.size()-cont;
        }
        
        /*cout << "solv: \n";
        for(long long i=0; i<m; i++){
            cout << solv[i] << " ";
        }
        cout << endl;
        cout << "Weak: " << weaklings << endl;*/
        
        sort(solv.begin(), solv.end());

        //every k
        for(long long k=1; k<=m; k++){
            long long rankSum = 0;
            //every contest
            for(long long i=k-1; i<m; i+=k){
                //calc place for contest
                
                rankSum += solv[i]+1;
                //cout << "i: " << i << ", " << rankSum << endl;
            }
            cout << rankSum << " ";
            //cout << endl;
        }
        cout << endl;
    }

    return 0;
}