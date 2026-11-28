#include <iostream>
#include <vector>

using namespace std;

struct student{
    string name;
    string sname;
    double gpa;
    string id;

    void print_info(){
        cout << id << " " << sname << endl;
    }

    bool increase_gpa(double x){
        if(gpa + x <= 4.0){
            gpa += x;
            return true;
        }
        return false;
    }
};

int main(){

    student x;
    x.name = "John";
    x.sname = "Wick";
    x.gpa = 3.5;
    x.id = "001";

    //x.print_info();


    student y;
    y.name = "Tomas";
    y.sname = "Andersen";
    y.gpa = 2.5;
    y.id = "002";

    //y.print_info();


    vector<student> v;

    v.push_back(x);
    v.push_back(y);

    for(int i = 0; i < v.size(); ++i){
        v[i].print_info();
    }
    

    return 0;
}