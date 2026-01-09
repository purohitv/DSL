#include<iostream>
using namespace std;
struct song
{
	string name;
	struct song *next;
	struct song *prev;
	
	public:
	song(string name)
	{
		this->name=name;
		this->next=nullptr;
		this->prev=nullptr;
	}
};

class PlayList
{
	public:
	song *head;
	song *tail;
	song *curr;
	
	PlayList()
	{
		head=nullptr;
		tail=nullptr;
		curr=nullptr;
	}
	void insertS(string name)
	{
		song *nn = new song(name);
		if(head == nullptr)
		{
			head = nn;
			tail = nn;
			curr = nn;
		}
		else
		{
			tail->next=nn;
			nn->prev = tail;
			tail = nn;
		}
	}
	void deleteS(string name,string dname)
	{
		if(head == nullptr)
		{
			cout<<"The playlist is empty.";
		}
		else if(dname == head->name)
		{
			song *temp = head;
			if (head->next != nullptr && head != tail)
			{
				head = head->next;
				head->prev = nullptr;
			}
			else
			{
				head = tail = curr = nullptr;
			}
			delete temp;
			cout << dname << " deleted successfully from playlist\n";
		}		
		else if(dname == tail->name)
		{
			song *temp = tail;
			if (tail->prev != nullptr)
			{
				tail = tail->prev;
				tail->next = nullptr;
			}
			else
			{
				head = tail = curr = nullptr;
			}
			delete temp;
			cout << dname << " deleted successfully from playlist\n";
		}	
		else
		{
			song *temp = head;	
			while (temp != nullptr && temp->name != dname)
			{
				temp = temp->next;
			}
			if (temp == nullptr)
			{
				cout << "Song not found in playlist\n";
				return;
			}
			temp->prev->next = temp->next;
			temp->next->prev = temp->prev;
			delete temp;
		}
	}
	void displayS()
	{
		song *temp= head;
		if(head == nullptr)
		{
			cout<<"No Songs to play..."<<endl;
		}
		else
		{
			while(temp != nullptr)
			{
				cout<<temp->name;
			          if(temp->next!=nullptr)
			          {
			          	cout<<"->";
				}
				temp = temp->next;
			}
		}   
	}
	void playPrevS(string name)
	{
		if(curr == nullptr)
		{
			cout<<"The playlist is empty"<<endl;
		}
		else if(curr == head)
		{
			cout<<"This is first song so no previous song\t"<<curr->name<<endl;
		}
		else
		{         
			curr=curr->prev;
			cout<<"Playing Previous song\t"<<curr->name<<endl;
		}
	}
	void playNextS(string name)
	{
	  	if(curr == nullptr)
		{
			cout<<"The playlist is empty"<<endl;
		}
		else if(curr == tail)
		{
			cout<<"This is last song so no next song\t"<<curr->name<<endl;
		}
		else
		{       
			curr=curr->next;
			cout<<"Playing next song\t"<<curr->name<<endl;
		}
	}
	void playCurrS(string name)
	{
		if(curr == nullptr)
		{
			cout<<"The playlist is empty"<<endl;
		}
	          else
	          {
	        	cout<<"Playing current song\t"<<curr->name<<endl;
	          }
	}
	
};
int main()
{
	string name;
	string dname;
	PlayList * playList = new PlayList(); //PlayList playlist;
	int ch=7;
	do
	{
		cout<<"\n--- Menu ---\n";
		cout<<"1.Add Song"<<endl;
		cout<<"2.Display Song"<<endl;
		cout<<"3.Play Current Song"<<endl;
		cout<<"4.Play Next Song"<<endl;
		cout<<"5.Play Previous Song"<<endl;
		cout<<"6.Delete Song"<<endl;
		cout<<"7.Exit"<<endl;
		
		cout<<"Enter your choice : ";
	          cin>>ch;
		
		switch(ch)
		{
			case 1:
				cout<<"Enter song.. :\t";
				cin>>name;
				playList->insertS(name); //playList.insertS(name);
				break;
			case 2:
				playList->displayS();//.
				break;
			case 3:
				playList->playCurrS(name);//.
				break;
			case 4:
				playList->playNextS(name);//.
				break;
			case 5:
				playList->playPrevS(name);//.
				break;
			case 6:
				cout<<"Enter song name to be deleted :\t";
				cin>>dname;
				playList->deleteS(name,dname);//.
				break;
			default:
				if(ch==7)
				{
					cout<<"Exiting..."<<endl;
				}
				else 	
				{
					cout<<"Invalid Choice.."<<endl;
				}
				break;
		}
	}while(ch!=7);
	return 0;
}
