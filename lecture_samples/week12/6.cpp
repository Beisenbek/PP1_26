#include <iostream>
#include <vector>

using namespace std;


int find(vector<pair<string, vector<string> > > v, string x){
    for(int i = 0; i < v.size(); ++i){
        if(v[i].first == x) return i;
    }
    return -1;
}

int main(){

    vector<pair<string, vector<string> > > v;

    int n;
    cin >> n;

    string name, translate;
    for(int i = 0; i < n; ++i){
        cin >> name >> translate;
        int pos = find(v, name);
        if(pos == -1){
            vector<string> temp;
            temp.push_back(translate);
            v.push_back(make_pair(name, temp));
        }
        else{
            v[pos].second.push_back(translate);
        }
    }

    for(int i = 0; i < v.size(); ++i){
        cout << v[i].first << ": ";
        for(int j = 0; j < v[i].second.size(); ++j){
            cout << v[i].second[j] << " ";
        }
        cout << endl;
    }

    return 0;
}