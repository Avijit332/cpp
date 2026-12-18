#include <iostream>
using namespace std;
/*class engine{

    public:
    void start(){
        cout<<"Engine started"<<endl;
    }
};
class vehicle{
    public:
    void info(){cout<<"Vehicle is ready"<<endl;}
        virtual void start(){cout<<"Vehicle started"<<endl;
    }
};
class Car : public vehicle{
    public:
    void info(){cout<<"Car is ready"<<endl;}
    void start(){cout<<"Car started"<<endl;}
    void openRoof(){cout<<"Car roof opened"<<endl;}
};
int main(){
    Car c;
    vehicle *vptr=&c;
    vptr->info();
    vptr->start();
    static_cast<Car*>(vptr)->openRoof();
    vehicle sliced=c;
    sliced.start();
    return 0;
}*/
class connection {
    public:
    connection(){cout<<"connection"<<endl;}
    virtual ~connection(){cout<<"connection closed"<<endl;}

};
class MySQLconn: public connection{
 int* buffer;
    public:
    MySQLconn(){
        buffer=new int[100];
        cout<<"MySQL connection"<<endl;
    }
    ~MySQLconn(){
        delete[] buffer;
        cout<<"MySQL connection closed"<<endl;
    }
};
int main(){
    connection *conn=new MySQLconn();
    delete conn;
    return 0;
}
