#include<iostream>
#include<string>
using namespace std;

class stud
{
	public :
		string student[100];
		int total;
		string name;

		stud()
		{
			total = 0;
		}
		
		void insert(int n)
		{
			for(int i=0;i<n;i++)
			{
				cout<<"Enter student name :";
				cin>>name;
				student[total]=name; 
				total++;
				cout<<"Registered succesfully..."<<endl;
			}
		}
		
		void search(string name)
		{
			int found = 0;
			for(int i=0;i<total;i++)
			{
				if(student[i]==name)
				{
					cout<<name<<"\t is registered for event"<<endl;
					found = 1;
					break;
				}
			}
			if(found==0)
			{
				cout<<"Student not found"<<endl;
			}
		}	
		
		void disp()
		{
			cout<<"Student registered for event are :"<<endl;
			for(int i=0;i<total;i++)
			{
				cout<<student[i]<<endl;
			}
		}
};

int main()
{
	stud s;
	string name;
	int ch,n;
	do
	{
		cout<<"=====STUDENT EVENT RECORD====="<<endl;
		cout<<"1.Insert student"<<endl;
		cout<<"2.Search student"<<endl;
		cout<<"3.Display Record"<<endl;
		cout<<"0.Exit"<<endl;
		
		cout<<"Enter your choice :";
		cin>>ch;
		
		switch(ch)
		{
			case 1:
				cout<<"How many student in Event Record ? :";
				cin>>n;
				s.insert(n);
				break;
			case 2:
				cout<<"Enter student to find wether registered or not :";
				cin>>name;
				s.search(name);
				break; 
			case 3:
				s.disp();
				break;
		}
	}while(ch!=0);
	return 0;
}
