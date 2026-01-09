#include<iostream>
#define size 50
using namespace std;

class Queue
{
    int q[size];
    int rear, front;
    
    public:
        Queue()
        {
            rear = -1;
            front = -1;
        }

        void enque(int cno)
        {
            if(rear == size-1)
            {    
                cout << "The queue is full..." << endl;
            }
            else if((rear == -1) && (front == -1))
            {
                front = 0;
                rear = 0;
                q[rear] = cno;
                cout << "The customer number " << cno << " joined queue successfully..." << endl;
            }
            else
            {
                rear++;
                q[rear] = cno;
                cout << "The customer number " << cno << " joined queue successfully..." << endl;
            }
        }

        void deque()
        {
            if(front == -1 || front > rear)
            {
                cout << "No customer in queue to serve..." << endl;
                if(front > rear)
                {
                    front = -1;
                    rear = -1;
                }
            }
            else
            {
                cout << "The customer number " << q[front] << " served successfully..." << endl;
                front++;
                if(front > rear)
                {
                    front = -1;
                    rear = -1;
                }
            } 
        }

        void display()
        {
            if(front == -1 || front > rear)
            {
                cout << "No customer in queue..." << endl;
            }
            else
            {
                cout << "The customers in queue are :" << endl;
                for(int i = front; i <= rear; i++)
                {
                    cout << q[i] << endl;
                }
            }
        }
};

int main()
{
    Queue qs;
    int ch, cno;

    do
    {
        cout << "\n=====CUSTOMER SERVICE=====" << endl;
        cout << "1.Customer Join Queue (Enqueue)" << endl;
        cout << "2.Customer Served (Dequeue)" << endl;
        cout << "3.Display Queue" << endl;
        cout << "0.Exit" << endl;
        
        cout << "Enter your choice :";
        cin >> ch;
        
        switch(ch)
        {
            case 1:
                cout << "Enter customer number :";
                cin >> cno;
                qs.enque(cno);
                break;
            case 2:
                qs.deque();
                break;
            case 3:
                qs.display();
                break;
            case 0:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice..." << endl;
        }      
        
    } while(ch != 0);
    
    return 0;
}
