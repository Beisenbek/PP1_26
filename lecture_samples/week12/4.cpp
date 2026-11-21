#include <iostream>
#include <map>
#include <vector>

using namespace std;

int main(){

    map<string, vector<string> > m;

    int n;
    cin >> n;

    string name, translate;
    for(int i = 0; i < n; ++i){
        cin >> name >> translate;
        m[name].push_back(translate);
    }

    map<string, vector<string>> :: iterator it;

    for(it = m.begin(); it != m.end();++it){
        pair<string, vector<string>> p2 = *it;
        cout << p2.first << ": ";
        for(int i = 0; i < p2.second.size(); ++i){
            cout << p2.second[i] << " ";
        }
        cout << endl;
    }



    return 0;
}