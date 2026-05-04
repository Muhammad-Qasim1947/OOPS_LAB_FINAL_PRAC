#include <iostream>
using namespace std;

class subject
{
private:
    string subj_name;

public:
    subject()
    {
        subj_name = "";
    }

    subject(string n)
    {
        if (n == " ")
        {
            subj_name = "Unknown";
        }
        else
        {
            subj_name = n;
        }
    }

    string get_subjname()
    {
        return subj_name;
    }
};

class teacher
{
protected:
    int id;
    string name;

public:
    teacher()
    {
        id = 0;
        name = " ";
    }

    teacher(int i, string n) : id(i), name(n)
    {
    }

    void displayTeacher()
    {
        cout << "ID: " << id << ", Name: " << name << endl;
    }
};

class seniorteacher : public teacher
{
private:
    static int total_senior_teachers;
    int room_num;
    string class_sec;
    subject subj;

public:
    seniorteacher() : teacher()
    {
        class_sec = "";
        room_num = 0;
    }

    seniorteacher(int i, string n, subject s) : teacher(i, n)
    {
        subj = s;
        class_sec = "";
        room_num = 0;
        total_senior_teachers++;
    }

    void set_techer(int id, string name, subject s)
    {
        this->subj = s;
        this->id = id;
        this->name = name;
        total_senior_teachers++;
    }

    void assignclass(string cs)
    {
        class_sec = cs;
        room_num = 0;
    }

    void assignclass(string cs, int rn)
    {
        class_sec = cs;
        room_num = rn;
    }

    void display()
    {
        displayTeacher();
        cout << "Subject: " << subj.get_subjname() << endl;
        cout << "Class Section: " << class_sec << endl;

        if (room_num != 0)
            cout << "Room Number: " << room_num << endl;
        else
            cout << "Room Number: Not Assigned" << endl;

        cout << "------------------------" << endl;
    }

    static int get_totalteachers(){
        return total_senior_teachers ;
    }
};

int seniorteacher :: total_senior_teachers = 0 ;

int main()
{
    const int max = 10 ;
    seniorteacher t[max] ;

    subject s1("Maths");
    subject s2("Chemistry");
    subject s3("Physics") ;

    t[0].set_techer(1 , "Qasim" , s1);
    t[0].assignclass("BSCS-A", 101);

    t[1].set_techer(2 , "Yash" , s2);
    t[1].assignclass("BSCS-B");

    t[2].set_techer(3 , "Mahboor" , s3);
    t[2].assignclass("BSCS-C", 202);

    for (int i = 0; i < seniorteacher :: get_totalteachers(); i++)
    {
        t[i].display();
    }

    cout << "Total Senior Teachers: " << seniorteacher::get_totalteachers() << endl;

    return 0 ;
}