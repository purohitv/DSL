#include<iostream>
#define size 10
using namespace std;

class st
{
	int stack[size];
	int top;
	
	public:
		st()
		{
			top=-1;
		}
		void push(int num)
		{
			if(top==size-1)
			{
				cout<<"STACK is overflow...."<<endl;
			}
			else
			{
				top++;
				stack[top]=num;
				cout<<"The element insrted successfully..."<<endl;
			}
		}
		void pop()
		{
			if(top==-1)
			{
				cout<<"STACK is underflow...."<<endl;
			}
			else
			{
				cout<<"The element "<<stack[top]<<" deleted successfully..."<<endl;
				top--;
			}
		}
		void display()
		{
			if(top==-1)
			{
				cout<<"STACK is underflow...."<<endl;
			}
			else
			{
				int i;
				for(i=top;i>=0;i--)
				{
					cout<<stack[i]<<endl;
				}
				cout<<"There are "<<top+1<<" elements in stack"<<endl;
			}
		}
};	
int main()	
{	
	st s; 
	int ch,num;
	do
	{
		cout<<"=====STACK====="<<endl;
		cout<<"1.PUSH"<<endl;
		cout<<"2.POP"<<endl;
		cout<<"3.DISPlAY"<<endl;
		cout<<"0.Exit"<<endl;
		cout << "Enter your choice: ";
       		cin >> ch;

		
		switch(ch)
		{
			case 1:
				cout<<"Enter stack element\t:";
				cin>>num;
				s.push(num);
				break;
			case 2:
				s.pop();
				break;
			case 3 :  
				s.display();
				break;
			default :
				if(ch==0)
				{
					cout<<"Exiting...."<<endl;
				}
				else
				{
					cout<<"Invalid choice..."<<endl;
				}
				break;
		}
	}while(ch!=0);
	return 0;
}
