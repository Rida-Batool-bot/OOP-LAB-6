#include <iostream>
using namespace std;

class Person
{
protected:
    string name;
    int age;

public:
    void setPerson()
    {
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Age: ";
        cin >> age;
    }

    void displayPerson()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : virtual public Person
{
protected:
    int studentID;
    int gradeLevel;

public:
    void setStudent()
    {
        cout << "Enter Student ID: ";
        cin >> studentID;
        cout << "Enter Grade Level: ";
        cin >> gradeLevel;
    }

    void displayStudent()
    {
        cout << "student info" << endl;
        displayPerson();
        cout << "Student ID: " << studentID << endl;
        cout << "Grade Level: " << gradeLevel << endl;
    }
};

class Teacher : virtual public Person
{
protected:
    string subject;
    int roomNumber;

public:
    void setTeacher()
    {
        cout << "Enter Subject: ";
        cin >> subject;
        cout << "Enter Room Number: ";
        cin >> roomNumber;
    }

    void displayTeacher()
    {
        cout << "--- Teacher Info ---" << endl;
        displayPerson();
        cout << "Subject: " << subject << endl;
        cout << "Room Number: " << roomNumber << endl;
    }
};

class GraduateStudent : public Student, public Teacher
{
public:
    void setGraduateStudent()
    {
        setPerson();           setStudent();          setTeacher();  
    }

    void displayGraduateStudent()
    {
        cout << "\n--- Graduate Student Info ---\n";
        displayPerson();     
        cout << "Student ID: " << studentID << endl;
        cout << "Grade Level: " << gradeLevel << endl;
        cout << "Subject: " << subject << endl;
        cout << "Room Number: " << roomNumber << endl;
    }
};

int main()
{
    GraduateStudent grad;

    grad.setGraduateStudent();
    grad.displayGraduateStudent();

    return 0;
}