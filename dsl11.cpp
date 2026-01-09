#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

class lis
{
    public:
        vector<int> v;
        int rollNo;
        
        void insert(int n)
        {
            for(int i=0;i<n;i++)
            {
                cout<<"Enter student RollNo :";
                cin>>rollNo;
                v.push_back(rollNo);
                cout<<"Inserted into list succesfully..."<<endl;
            }
            sort(v.begin(),v.end());
        }
        
        void search(int key)
        {
            if(v.empty())
            {
                cout<<"List is empty!"<<endl;
                return;
            }

            int low = 0;
            int high = (int)v.size() - 1;
            int found = 0;
            int mid;
            
            while(low <= high)
            {
                mid = (low + high) / 2;
                if(v[mid] == key)
                {
                    cout<<key<<"\t is in the list"<<endl;
                    found = 1;
                    break;
                }
                else if(v[mid] < key)
                {
                    low = mid + 1;
                }
                else
                {
                    high = mid - 1;
                }
            }
            
            if(found == 0)
            {
                cout<<"Student not found"<<endl;
            }
        }
        
        void disp()
        {
            cout<<"Student Roll Numbers :"<<endl;
            for(int i=0;i<v.size();i++)
            {
                cout<<v[i]<<endl;
            }
        }
};

int main()
{
    lis l;
    int ch,n,key;
    do
    {
        cout<<"=====STUDENT LIST====="<<endl;
        cout<<"1.Insert RollNo"<<endl;
        cout<<"2.Search RollNo"<<endl;
        cout<<"3.Display List"<<endl;
        cout<<"0.Exit"<<endl;
        
        cout<<"Enter your choice :";
        cin>>ch;
        
        switch(ch)
        {
            case 1:
                cout<<"How many students to add? :";
                cin>>n;
                l.insert(n);
                break;
            case 2:
                cout<<"Enter RollNo to search :";
                cin>>key;
                l.search(key);
                break;
            case 3:
                l.disp();
                break;
        }
    }while(ch!=0);
    return 0;
}
