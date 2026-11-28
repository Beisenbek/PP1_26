#include <iostream>
#include <vector>

using namespace std;

struct student{
    string name;
    string sname;
    double gpa;
    string id;

    student(string name, string sname, double gpa, string id){
        this->name = name;
        this->sname = sname;
        this->gpa = gpa;
        this->id = id;
    }

    student(){
        this->name = "Not defined!";
        this->sname = "Not defined!";
        this->gpa = 0.0;
        this->id = "Not defined!";
    }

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