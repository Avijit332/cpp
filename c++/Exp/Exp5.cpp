/*#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    int rollNo;
    string name;

public:
    void getData()
    {
        cout << "Enter Roll No and Name: ";
        cin >> rollNo >> name;
    }

    void displayData()
    {
        cout << rollNo << " " << name << endl;
    }
};

int main()
{
   
    Student students[2];

   
    Student *ptr = students;

   
    for (int i = 0; i < 2; i++)
    {
        ptr[i].getData();
    }

    cout << "\nStudent Details:" << endl;

    
    for (int i = 0; i < 2; i++)
    {
        ptr[i].displayData();
    }

    return 0;
}*/
/*#include <iostream>
#include <memory>
using namespace std;

class Demo
{
public:
    void display()
    {
        cout << "Smart Pointer Demo" << endl;
    }
};

int main()
{
    unique_ptr<Demo> ptr1 = make_unique<Demo>();
    ptr1->display();
    shared_ptr<Demo> ptr2 = make_shared<Demo>();
    shared_ptr<Demo> ptr3 = ptr2;
    cout << "Count = " << ptr2.use_count() << endl;
    return 0;
}*/
#include <iostream>
using namespace std;

// Function for int values
int add(int a, int b)
{
    return a + b;
}

// Function for double values
double add(double a, double b)
{
    return a + b;
}

int main()
{
    int a = 10, b = 20;
    double x = 2.5, y = 3.5;

    // Calling overloaded function with int
    cout << add(a, b) << endl;

    // Calling overloaded function with double
    cout << add(x, y) << endl;
    return 0;
}

