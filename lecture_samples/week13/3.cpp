#include <iostream>
#include <vector>
#include "student.h"

using namespace std;

int main(){

    student y("John", "Wick2", 3.5, "001");
    vector<student> v;

    student x;

    v.push_back(y);
    v.push_back(x);

    for(int i = 0; i < v.size(); ++i){
        v[i].print_info();
    }
    

    return 0;
}