#include <iostream>
#include <map>

using namespace std;

int main(){

    map<string, string> m;

    int n;
    cin >> n;

    string name, translate;
    for(int i = 0; i < n; ++i){
        cin >> name >> translate;
        pair<string, string> p1;
        p1.first = name;
        p1.second = translate;
        m.insert(p1);
    }

    map<string, string> :: iterator it;

    for(it = m.begin(); it != m.end();++it){
        pair<string, string> p2 = *it;
        cout << p2.first << " " << p2.second << endl;
    }



    return 0;
}