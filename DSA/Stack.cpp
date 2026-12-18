#include <iostream>
#include <stack>
using namespace std;
/*int main(){
    stack<int> s;
    s.push(3);
    s.push(5);
    s.push(9);
    s.push(44);
    cout<<"top element-"<<s.top()<<endl;
    s.pop();
    cout<<"after pop top element"<<s.top()<<endl;
    cout<<"size of stack - "<<s.size()<<endl;
    if(s.empty()){
        cout<<"stack is empty"<<endl;
    }else{
        cout<<"stack is not empty"<<endl;
    }
    cout<<"stack element-";
    while(s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    return 0;
}*/
/*int main(){
    stack<int> s;
    int choice,val;
    do{
        cout<<"--------------Stack using STL------------------------"<<endl;
        cout<<"1. Push"<<endl;
        cout<<"2. pop"<<endl;
        cout<<"3. seek"<<endl;
        cout<<"4. Display"<<endl;
        cout<<"5. Size"<<endl;
        cout<<"6. Exit"<<endl;
        cout<<"Enter your choice-";
        cin>>choice;

        switch(choice)
        {
            case 1:
            cout<<"Enter value-";
            cin>>val;
            s.push(val);
            cout<<"Element added successfully"<<endl;
            break;
            case 2:
            if(s.empty()){
               cout<<"Stack underfow!!!"<<endl;
            }else{
                cout<<"Element deleted successfully"<<s.top();
                s.pop();   
            }
            break;
            case 3:
            if(s.empty()){
                cout<<"Stack underfow!!!"<<endl;
            }
            else{
                cout<<"top element-"<<s.top();
            }
            break;
            case 4:{
            stack<int> t=s;
            if(t.empty()){
                cout<<"Stack underfow!!!"<<endl;
            }
            else{
                cout<<"Stack element-";
                while(!t.empty()){
                 cout<<t.top()<<" ";
                 t.pop();  
                }

            }}
            break;
            case 5:
            cout<<"Size of stack-"<<s.size()<<endl;
            break;
            case 6:
            cout<<"programme terminated"<<endl;
            break;
            default:
            cout<<"invalid choice";
        }
            } while(choice != 6);
        return 0;
}*/
#include <iostream>
using namespace std;

class Queue
{
    int *arr;
    int size;
    int front, rear;

public:
    Queue(int n)
    {
        arr = new int[n];
        size = n;
        front = rear = -1;
    }

    bool isEmpty()
    {
        return front == -1;
    }

    bool isFull()
    {
        return rear == size - 1;
    }

    void push(int x)
    {
        if(isEmpty())
        {
            front = rear = 0;
            arr[rear] = x;
        }

        else if(isFull())
        {
            cout << "Queue overflow" << endl;
            return;
        }

        else
        {
            rear = rear + 1;
            arr[rear] = x;
        }
    }

    void pop()
    {
        if(isEmpty())
        {
            cout << "Queue underflow" << endl;
            return;
        }

        else
        {
            if(front == rear)
            {
                front = rear = -1;
            }

            else
            {
                front = front + 1;
            }
        }
    }

    int start()
    {
        if(isEmpty())
        {
            cout << "Queue is empty" << endl;
            return -1;
        }

        else
            return arr[front];
    }
};

int main()
{
    int n;
    cout << "Enter the size of Queue :- ";
    cin >> n;

    Queue ob(n);

    cout << "Enter the elements :-" << endl;
    int val;
    for (int i = 0; i < n; i++)
    {
        cin >> val;
        ob.push(val);
    }

    cout << ob.start() << endl;

    return 0;
}