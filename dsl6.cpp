#include<iostream>
#include<stack>
#include<string>
using namespace std;

class parma
{
	stack<char> st;
	string exp;
	char temp;
	public:
		parma()
		{
			cout<<"Enter expression\t:";
			cin>>exp;
			for(char val : exp)
			{
				if(val == '{' || val == '(' || val == '[' || val == '<')
				{	
					st.push(val);
				}
				else if(val == '}' || val == ')' || val == ']' || val == '>')
				{
					if(!(st.empty()))
					{
						temp=st.top();
						if((temp == '{' && val == '}') || (temp == '(' && val == ')') ||( temp == '[' && val == ']') ||( temp == '<' && val == '>'))
						{
							st.pop();
						}
						else
						{
							cout<<"Expression is not balanced..."<<endl;
							break;
						}
					}
					else
					{
						cout<<"Stack is Underflow..."<<endl;
						break;
					}	
				}
				else
				{
					cout<<"Invalid expression..."<<endl;
					break;
				}
			}
			if(st.empty())
			{
				cout<<"Expression is balanced..."<<endl;
			}
		}
};
int main()	
{	
	parma pm;
	return 0;
}
