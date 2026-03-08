#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n, sX, sY, eX, eY; cin >> n >> sX >> sY >> eX >> eY;
        //x, y
        vector<pair<int, int>> coord(n);
        for(int i=0; i<n; i++){
            cin >> coord[i].first;
        }
        for(int i=0; i<n; i++){
            cin >> coord[i].second;
        }

        sort(coord.begin(), coord.end());

        //mini, maxi
        vector<pair<int, int>> precomp;

        int ind = 0;
        while(ind < n){
            int mini = 1e9, maxi = 0;
            int goX = coord[ind].first;
            for(int i=ind; i<n&&goX == coord[i].first; i++){
                mini = min(mini, coord[i].second);
                maxi = max(maxi, coord[i].second);
                ind = i;
            }
            ind++;
            precomp.push_back({mini, maxi});
        }

        int nX = sX, nY = sY;
        int weg = 0;
        for(int i=0; i<precomp.size()-1; i++){
            //now->maxi->mini->mini
            int mini = precomp[i].first, maxi = precomp[i].second;
            int one = abs(nY-maxi)+(maxi-mini)+abs(mini-precomp[i+1].first);
            //now->maxi->mini->maxi
            int two = abs(nY-maxi)+(maxi-mini)+abs(mini-precomp[i+1].second);
            //now->mini->maxi->maxi
            int three = abs(nY-mini)+(maxi-mini)+abs(maxi-precomp[i+1].second);
            //now->mini->maxi->mini
            int four = abs(nY-mini)+(maxi-mini)+abs(maxi-precomp[i+1].first);
            
            //weg = min(abs(nY-mini), abs(nY-maxi));
            if(one < two && one < three && one < four){
                weg += one;
                nY = mini;
                //cout << "one \n";
                weg -= abs(mini-precomp[i+1].first);
            }else if(two < three && two < four){
                weg += two;
                nY = mini;
                //cout << "two \n";
                weg -= abs(mini-precomp[i+1].second);
            }else if(three < four){
                weg += three;
                nY = maxi;
                //cout << "three \n";
                weg -= abs(maxi-precomp[i+1].second);
            }else{
                weg += four;
                nY = maxi;
                //cout << "four \n";
                weg -= abs(maxi-precomp[i+1].first);
            }
            //cout << "WEG: " << weg << endl;
        }
        int mini = precomp[precomp.size()-1].first, maxi = precomp[precomp.size()-1].second;
        int one = abs(nY-maxi)+(maxi-mini)+abs(mini-eY);
        //now->maxi->mini->maxi
        //now->mini->maxi->maxi
        int three = abs(nY-mini)+(maxi-mini)+abs(maxi-eY);
        //cout << endl << nY << " " << mini << " " << maxi << " " << eY << endl;
        //now->mini->maxi->mini
        //weg = min(abs(nY-mini), abs(nY-maxi));
        if(three < one){
            weg += three;
            nY = maxi;
            //    cout << "one last \n";
        }else{
            weg += one;
            nY = mini;
            //    cout << "two last \n";
        }
        //cout << "WEG: " << weg << endl;
        //go to end
        weg += abs(eX-nX);
        //weg += abs(nY-eY);
        
        //cout << "Go to end: " << weg << endl;
        //cout << eX << " " << nX << " " << eY << " " << nY << endl;

        cout << weg << endl;
    }

    return 0;
}