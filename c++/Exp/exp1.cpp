#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    float marks;

public:
    void inputData() {
        cout << "Enter roll number: ";
        cin >> rollNo;
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter marks obtained out of 100: ";
        cin >> marks;
    }

    void displayData() {
        float percentage = (marks / 100) * 100;
        string grade;

        if (percentage >= 90)
            grade = "A";
        else if (percentage >= 80)
            grade = "B";
        else if (percentage >= 70)
            grade = "C";
        else if (percentage >= 60)
            grade = "D";
        else if (percentage >= 40)
            grade = "E";
        else
            grade = "F";

        cout << "\nStudent Details" << endl;
        cout << "Roll Number: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "Marks obtained: " << marks << endl;
        cout << "Percentage: " << percentage << "%" << endl;
        cout << "Grade: " << grade << endl;
    }
};

int main() {
    Student s;
    s.inputData();
    s.displayData();
    return 0;
}

/*// Call by Value
void swapValue(int a, int b) {
int temp = a;
a = b;
b = temp;
cout << "Inside swapValue: a = " << a << ", b = " << b << endl;
}
// Call by Reference
void swapReference(int &a, int &b) {
int temp = a;
a = b;
b = temp;
}
// Call by Address (Pointers)
void swapAddress(int *a, int *b) {
int temp = *a;
*a = *b;
*b = temp;
}
int main() {
int c = 2, d = 3;
cout << "Original values: c = " << c << ", d = " << d << endl;
// Call by Value
swapValue(c, d);
cout << "After swapValue: c = " << c << ", d = " << d << " (unchanged)" << endl;
// Call by Reference
swapReference(c, d);
cout << "After swapReference: c = " << c << ", d = " << d << " (swapped)" << endl;
// Reset values
c = 2; d = 3;
// Call by Address
swapAddress(&c, &d);
cout << "After swapAddress: c = " << c << ", d = " << d << " (swapped)" << endl;
return 0;
}*/
