#include <iostream>
using namespace std;
/*inline int sum(int n){
    return n+n;
}
int main(){
    int n=8;
    cout<<sum(n);

}*/
/*overload
class demo{
        public:
        int x;
        int y;
        public:

void display(int n){
    cout<<"integer"<<n<<endl;
}
void display(double n){
    cout<<"double"<<n<<endl;
}
void display(int x,int y){
    cout<<"two integers"<<x<<","<<y<<endl;
}
float add(float a,float b){
    return a+b;
};
int main(){
demo myobj;
//myobj.x=5;
myobj.add(5.6,6.7);
//myobj.display(5,5);
}*/
/*Employee salary calculation
class employee{
    public:
    int id;
    string name;
    int ba;
    string department;
    string post;
    void getdata(){
        cout<<"Enter employee id-";
        cin>>id;
        cout<<"Enter employee name-";
        cin>>name;
        cout<<"Enter Base salary-";
        cin>>ba;
        cout<<"Enter employee department-";
        cin>>department;
        cout<<"Enter employee post-";
        cin>>post;
    }
    void salary(){
        double sal;
        int pf1=1250,pf2=3650;
        if(ba<5000){
            sal=ba;
        cout<<"Net Salary="<<sal<<endl;
        cout<<"HRA=0"<<endl;
        cout<<"DA=0"<<endl;
        }
        else if(5000>ba<=10000){
            sal=ba+ba*(2.5/100)+ba*(2.0/100);
        cout<<"Net Salary="<<sal<<endl;
        cout<<"HRA="<<ba*(2.0/100)<<endl;
        cout<<"DA="<<ba*(1.5/100)<<endl;}
        else if(10000>ba<=25000){
            sal=ba+ba*(3.5/100)+ba*(3.0/100);
            if(sal>20000){sal=sal-pf1;}
        cout<<"Net Salary="<<sal<<endl;
        cout<<"HRA="<<ba*(2.0/100)<<endl;
        cout<<"DA="<<ba*(1.5/100)<<endl;
        cout<<"PF="<<pf1<<endl;}
        else if(25000>ba<=50000){
            sal=ba+ba*(5/100)+ba*(4.5/100);
            if(sal>20000){sal=sal-pf1;}
        cout<<"Net Salary="<<sal<<endl;
        cout<<"HRA="<<ba*(2.0/100)<<endl;
        cout<<"DA="<<ba*(1.5/100)<<endl;}
        else if(ba>50000){
            sal=ba+ba*(7.5/100)+ba*(7/100);
            sal=sal-pf1;
        cout<<"Net Salary="<<sal<<endl;
        cout<<"HRA="<<ba*(2.0/100)<<endl;
        cout<<"DA="<<ba*(1.5/100)<<endl;}

        }

    void display(){
        cout<<"Employee id-"<<id<<endl;
        cout<<"Employee name-"<<name<<endl;
        cout<<"Employee salary-"<<ba<<endl;
        cout<<"Employee department-"<<department<<endl;
        cout<<"Employee post-"<<post<<endl;
    }
};
int main(){
    employee E1;
    E1.getdata();
    cout<<"--------------------------------------------------------"<<endl;
    cout<<"Employee details-"<<endl;
    E1.display();
    E1.salary();
   return 0;
}*/
/*//Salesman incentive calculation
class salesman{
    public:
    int id;
    string name;
    int ba;
    string department;
    string post;
    void getdata(){
        cout<<"Enter Salesman id-";
        cin>>id;
        cout<<"Enter Salesman name-";
        cin>>name;
        cout<<"Enter Base salary-";
        cin>>ba;
        cout<<"Enter Salesman department-";
        cin>>department;
        cout<<"Enter Salesman post-";
        cin>>post;
    }
    void salary(){
        double sal;
        int pf1=1250,pf2=3650;
        if(ba<5000){
            sal=ba;
        cout<<"Net Salary="<<sal<<endl;
        cout<<"HRA=0"<<endl;
        cout<<"DA=0"<<endl;
        }
        else if(5000>ba<=10000){
            sal=ba+ba*(2.5/100)+ba*(2.0/100);
        cout<<"Net Salary="<<sal<<endl;
        cout<<"HRA="<<ba*(2.0/100)<<endl;
        cout<<"DA="<<ba*(1.5/100)<<endl;}
        else if(10000>ba<=25000){
            sal=ba+ba*(3.5/100)+ba*(3.0/100);
            if(sal>20000){sal=sal-pf1;}
        cout<<"Net Salary="<<sal<<endl;
        cout<<"HRA="<<ba*(2.0/100)<<endl;
        cout<<"DA="<<ba*(1.5/100)<<endl;
        cout<<"PF="<<pf1<<endl;}
        else if(25000>ba<=50000){
            sal=ba+ba*(5/100)+ba*(4.5/100);
            if(sal>20000){sal=sal-pf1;}
        cout<<"Net Salary="<<sal<<endl;
        cout<<"HRA="<<ba*(2.0/100)<<endl;
        cout<<"DA="<<ba*(1.5/100)<<endl;}
        else if(ba>50000){
            sal=ba+ba*(7.5/100)+ba*(7/100);
            sal=sal-pf1;
        cout<<"Net Salary="<<sal<<endl;
        cout<<"HRA="<<ba*(2.0/100)<<endl;
        cout<<"DA="<<ba*(1.5/100)<<endl;}

        }

    void display(){
        cout<<"Salesman id-"<<id<<endl;
        cout<<"Salesman name-"<<name<<endl;
        cout<<"Salesman salary-"<<ba<<endl;
        cout<<"Salesman department-"<<department<<endl;
        cout<<"Salesman post-"<<post<<endl;
    }
};
int main(){
    salesman E1;
    E1.getdata();
    cout<<"--------------------------------------------------------"<<endl;
    cout<<"Salesman details-"<<endl;
    E1.display();
    E1.salary();

   return 0;
}*/
/*//productinfo
class product_info{
    public:
    int id;
    string name;
    int price;
    string category;
    void getdata(){
        cout<<"Enter product id-";
        cin>>id;
        cout<<"Enter product name-";
        cin>>name;
        cout<<"Enter product price-";
        cin>>price;
        cout<<"Enter product category-";
        cin>>category;
    }
    void display(){
        cout<<"Product id-"<<id<<endl;
        cout<<"Product name-"<<name<<endl;
        cout<<"Product price-"<<price<<endl;
        cout<<"Product category-"<<category<<endl;
    }
};
int main(){
    product_info p1;
    p1.getdata();
    cout<<"--------------------------------------------------------"<<endl;
    cout<<"Product details-"<<endl;
    p1.display();
   return 0;
}*/
// object returned from function
/*class student{
    public:
    int marks;
};
void display(const student& s){
    cout<<"marks-"<<s.marks<<endl;
}
int main(){
    student s1;
    s1.marks=90;
    display(s1);
   return 0;
}*/
/*class point{
    public:
    int x, y;
};
point createpoint(int a, int b){
    return point{a, b};
}
int main(){
    point p1 = createpoint(5, 10);
    cout<<"Point coordinates: ("<<p1.x<<", "<<p1.y<<")"<<endl;
   return 0;
}*/
/* //bank account
class BankAccount {
private:
    string accountHolderName;
    int accountNumber;
    double balance;
    public:
    BankAccount(string name, int number, double initialBalance) {
        accountHolderName = name;
        accountNumber = number;
        balance = initialBalance;
    }
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: $" << amount << endl;
        } else {
            cout << "Deposit amount must be positive." << endl;
        }
    }
    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrew: $" << amount << endl;
        } else {
            cout << "Invalid withdrawal amount." << endl;
        }
    }
    void displayAccountInfo() {
        cout << "Account Holder: " << accountHolderName << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Balance: $" << balance << endl;
    }
};

int main() {
    BankAccount account("Tasik", 123456789, 1000.0);
    account.displayAccountInfo();

    account.deposit(500.0);


    account.withdraw(200.0);
    account.displayAccountInfo();



    return 0;
}*/
/*//demo constructor
class student{
    int id;
    public:
    void show(){
        cout<<"Student id-"<<id<<endl;
    }
    student() : id(0){}
    student(int i) : id(i){}
    student(const student& s) : id(s.id){}
};
int main(){
    student s1;
    student s2(101);
    student s3(s2);
    s1.show();
    s2.show();
    s3.show();
    return 0;
}*/
/*//destructor
class demo{
    public:
    demo(){
        cout<<"Constructor called"<<endl;
    }
    ~demo(){
        cout<<"Destructor called"<<endl;
    }
};
class student{
    public:
    int rollno;
    string name;
    void display(){
        cout<<"Student class"<<endl;
    }
};
int main(){
    const student s1;
    s1.display();
    return 0;
}*/
/*//friend function
class student{
    private:
    int marks;
    public:
    student(){
        marks=90;
    }
    friend void display(student s);
};
void display(student s){
    cout<<"Marks-"<<s.marks<<endl;
}
int main(){
    student s1;
    display(s1);
    return 0;
}
class student{
    private:
    int marks;
    public:
    student(int m){
        marks=m;
    }
    friend void compare(student s1, student s2);
};
void compare(student s1, student s2){
    if(s1.marks > s2.marks){
        cout<<"Student 1 has higher marks: "<<s1.marks<<endl;
    } else if(s1.marks < s2.marks){
        cout<<"Student 2 has higher marks: "<<s2.marks<<endl;
    } else {
        cout<<"Both students have equal marks: "<<s1.marks<<endl;
    }
}
int main(){
    student s1(85);
    student s2(95);
    compare(s1, s2);
    return 0;
}
class employee{
    private:
    int salary;
    public:
    string name;
    employee(string n, int s){
        name=n;
        salary=s;
    }
    friend void display(employee e);
};
void display(employee e){
    cout<<"Employee name-"<<e.name<<endl;
    cout<<"Employee salary-"<<e.salary<<endl;
}
int main(){
    employee e1("Tasik", 50000);
    display(e1);
    return 0;
}*/
/*class number{
    private:
    int value;
    public:
    number(int v){
        value=v;
    }
    friend void display(number n);
};
void display(number n){
    cout<<"Value-"<<n.value<<endl;
}
int main(){
    number n1(42);
    display(n1);
    return 0;
}
class rectangle{
    private:
    int length;
    int width;
    public:
    rectangle(int l, int w){
        length=l;
        width=w;
    }
    friend void area(rectangle r);
};*/
/* //static
class Employee{
    static int aliveCount;
public:
    Employee(){
        aliveCount++;
        cout<<"Employee created. Currently alive: "<<aliveCount<<endl;
    }
    ~Employee(){
        aliveCount--;
        cout<<"Employee destroyed. Currently alive: "<<aliveCount<<endl;
    }
};
int Employee::aliveCount = 0;
int main(){
    Employee e1;   //count = 1
    {
        Employee e2;    // count = 2
        Employee e3;    // count = 3
        //e2, e3 destroyed , count = 1
    }
    cout<<"Back in main()"<<endl;   //e1 destroyed here -> count = 0
}*/
/* //class outer{
    public:
    class inner{
        int y;
        public:
        void show(){
            cout<<""<<endl;
        }
    };};
int main(){
    outer::inner obj;
    obj.show();
    return 0;
}
class outer{
    public:
    class inner{
        int y;
        public:
        void show(){
            cout<<"Inner class method called"<<endl;
        }
    };
};
class student{
    public:
    int rollno;
    string name;
    void input(){
        cout<<"Enter roll number-";
        cin>>rollno;
        cout<<"Enter name-";
        cin>>name;
    }
    void display(){
        cout<<"Roll No: "<<rollno<<endl;
        cout<<"Name: "<<name<<endl;
    }
};
int main(){
    student s1;
    s1.input();
    s1.display();
    return 0;
}
class student{
    public:
    int marks;
    string name;
    student* setName(string n){
        name=n;
        return this;
    }
    student* setMarks(int r){
        marks=r;
        return this;
    }
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"Marks: "<<marks  <<endl;
    }
};
int main(){
    student s1;
    s1.setName("Tasik")->setMarks(101);
    s1.display();
    return 0;
}*/
/* //linked list
class Node{
   public:
   int data;
   Node* next;

   Node(int value){
    this->data = value;
    this->next = nullptr;
   }
};
int main(){
    Node*first = nullptr;

    int choice, value;
    do{
        cout<<"\n... Linked List Menu ...\n";
        cout<<"\n1. Create Node";
        cout<<"\n2. Display List";
        cout<<"\n3. Delete Node";
        cout<<"\n4. Exit";
        cout<<"\nEnter choice: ";

        cin>>choice;
        switch(choice){
            case 1:
            {
                cout<<"Enter value: ";
                cin>>value;

                Node* newNode = new Node(value);
                if(first == nullptr){
                    first = newNode;
                }
                else{
                    Node* current = first;
                    while(current->next != nullptr){
                        current = current->next;
                    }
                    current->next = newNode;
                }
                cout<<"Node created successfully.\n";
                break;
            }
            case 2:
            {
                if(first == nullptr){
                    cout<<"List is empty.\n";
                }
                else{
                    Node* current = first;
                    cout<<"List: ";
                    while(current != nullptr){
                        cout<<current->data;
                        if(current->next != nullptr){
                            cout<<" -> ";
                        }
                        current = current->next;
                    }
                    cout<<"\n";
                }
                break;
            }
            case 3:
            {
                if(first == nullptr){
                    cout<<"List is empty.\n";
                    break;
                }

                cout<<"Enter value to delete: ";
                cin>>value;

                Node* current = first;
                Node* previous = nullptr;
                while(current != nullptr && current->data != value){
                    previous = current;
                    current = current->next;
                }

                if(current == nullptr){
                    cout<<"Value not found.\n";
                }
                else{
                    if(previous == nullptr){
                        first = current->next;
                    }
                    else{
                        previous->next = current->next;
                    }
                    delete current;
                    cout<<"Node deleted successfully.\n";
                }
                break;
            }
            case 4:
                cout<<"Exiting program.\n";
                break;
            default:
                cout<<"Invalid choice.\n";
        }
    }while(choice != 4);

    while(first != nullptr){
        Node* current = first;
        first = first->next;
        delete current;
    }

    return 0;

}*/
/*//overload
*/
/*class account{
    public:
    void withdraw(){
        cout<<"withdrawing with standard method"<<endl; 
    }

};
class savingAccount : public account{
    public:
    void withdraw(){
        cout<<"withdrawing with saving account limits"<<endl; 
    }
};
int main(){
    savingAccount sa;
    sa.withdraw();
    return 0;
}
#include <iostream>
using namespace std;

class Distance {
    float meters;

public:
    Distance() : meters(0) {}

    Distance(float m) : meters(m) {}

    Distance operator+(const Distance& d) {
        return Distance(this->meters + d.meters);
    }

    void display() {
        cout << "Distance: " << meters << " meters" << endl;
    }
};

int main() {
    Distance d1(5.0);
    Distance d2(10.0);

    Distance d3 = d1 + d2;

    d3.display();

    return 0;
}*/
/*class student{
    public:
    int rollno;
    string name;
    void setinput(){
        cout<<"Enter roll number-";
        cin>>rollno;
        cout<<"Enter name-";
        cin>>name;
    }
    void display(){
        cout<<"Roll No: "<<rollno<<endl;
        cout<<"Name: "<<name<<endl;
    }
};
class employee{
    public:
    int id;
    string name;
    void setinput(){
        cout<<"Enter employee id-";
        cin>>id;
        cout<<"Enter employee name-";
        cin>>name;
    }
    void display(){
        cout<<"Employee ID: "<<id<<endl;
        cout<<"Employee Name: "<<name<<endl;
    }
};
int main(){
    student s1;
    employee c1;
    s1.setinput();
    c1.setinput();
    cout<<"--------------------------------------------------------"<<endl;
    cout<<"Student details-"<<endl;
    s1.display();
    cout<<"--------------------------------------------------------"<<endl;
    cout<<"Employee details-"<<endl;
    c1.display();
    return 0;
}*/
/*class student{
    public:
    int rollno;
    string name;
    void setinput(){
        cout<<"Enter roll number-";
        cin>>rollno;
        cout<<"Enter name-";
        cin>>name;
    }                                                                                                                                   
    void display(){
        cout<<"Roll No: "<<rollno<<endl;
        cout<<"Name: "<<name<<endl;
    }
};
class employee{
    public:
    int id;
    string name;
    void setinput(){
        cout<<"Enter employee id-";
        cin>>id;
        cout<<"Enter employee name-";
        cin>>name;
    }
    void display(){
        cout<<"Employee ID: "<<id<<endl;
        cout<<"Employee Name: "<<name<<endl;
    }
};
int main(){
    student s1;
    employee c1;
    s1.setinput();
    c1.setinput();
    cout<<"----------------------------------------------------------------------"<<endl;
    cout<<"Student details-"<<endl;
    s1.display();
    cout<<"----------------------------------------------------------------------"<<endl;
    cout<<"Employee details-"<<endl;
    c1.display();
    return 0;
}
class Math {
private:
    double principal;
    double rate;
    double time;

public:
    // Constructor to initialize values
    Math(double p, double r, double t) : principal(p), rate(r), time(t) {}

    // Declaration of two methods
    void displayInputs();
    double calculateAmount(double si);

    // friend function for Simple Interest (SI)
    friend double calculateSI(const Math& m);
};

// Method 1: Display inputs 
void Math::displayInputs() {
    std::cout << "Principal: $" << principal << "\n";
    std::cout << "Rate of Interest: " << rate << "%\n";
    std::cout << "Time Period: " << time << " years\n";
}

// Method 2: Calculate total amount 
double Math::calculateAmount(double si) {
    return principal + si;
}

// Friend function 
double calculateSI(const Math& m) {
    return (m.principal * m.rate * m.time) / 100.0;
}

int main() {
    Math account(5000.0, 7.5, 3.0);

    cout << "--- Investment Details ---\n";
    account.displayInputs();

    // Call the friend function to calculate Simple Interest
    double si = calculateSI(account);
    
    // Call the member method to calculate the total maturity amount
    double totalAmount = account.calculateAmount(si);

    cout << "\n--- Results ---\n";
    cout << "Simple Interest (SI): $" << si << "\n";
    cout << "Total Maturity Amount: $" << totalAmount << "\n";

    return 0;
}*/
//single inheritance
class base{
    public:
    int x;
    void display(){
        cout<<"Base class method"<<endl;
    }
};
int main(){
    base b1;
    b1.x=5;
    b1.display();
    return 0;
}
//hierarchical inheritance
class derived1 : public base{
    public:
    int y;
    void display(){
        cout<<"Derived1 class method"<<endl;
    }
};
int main(){
    derived1 d1;
    d1.x=5;
    d1.y=10;
    d1.display();
    return 0;
}
//multilevel inheritance
class derived2 : public derived1{
    public:
    int z;
    void display(){
        cout<<"Derived2 class method"<<endl;
    }
};
int main(){
    derived2 d2;
    d2.x=5;
    d2.y=10;
    d2.z=15;
    d2.display();
    return 0;
}
