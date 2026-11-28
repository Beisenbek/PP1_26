#include <iostream>
#include <vector>
#include "student.h"
#include <algorithm>


using namespace std;

bool f(student a, student b){
    if(a.gpa > b.gpa) return false;
    return true;
}

int main(){

    student x1("John1", "Wick1", 2.5, "001");
    vector<student> v;

    student x2("John2", "Wick2", 3.5, "001");
    student x3("John3", "Wick3", 1.5, "001");
    student x4("John4", "Wick4", 4.0, "001");

    v.push_back(x1);
    v.push_back(x2);
    v.push_back(x3);
    v.push_back(x4);

    sort(v.begin(), v.end(), f);

    for(int i = 0; i < v.size(); ++i){
        v[i].print_info();
    }
    

    return 0;
}