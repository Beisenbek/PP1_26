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
        cout << id << " " << name  << " " << sname << " " << gpa << endl;
    }

    bool increase_gpa(double x){
        if(gpa + x <= 4.0){
            gpa += x;
            return true;
        }
        return false;
    }
};