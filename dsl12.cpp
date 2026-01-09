#include<iostream>
#include<vector>

using namespace std;

class stud_list
{
    public:
        vector<int> v;
        int marks;
        
        void insert(int n)
        {
            for(int i=0;i<n;i++)
            {
                cout<<"Enter student marks :";
                cin>>marks;
                v.push_back(marks);
                cout<<"Inserted into list succesfully..."<<endl;
            }
        }
        
        void bubble()
        {
            int s = v.size();
            int temp=0;
            for(int i=0;i<s-1;i++)
            {
                for(int j=0; j<s-i-1 ;j++)
                {    
                    if(v[j] > v[j+1])
                    {
                        temp = v[j];
                        v[j] = v[j+1];
                        v[j+1] = temp;            
                    }
                }
            }
        }
        
        void disp()
        {
            cout<<"Student Marks are :"<<endl;
            for(int i=0;i<v.size();i++)
            {
                cout<<v[i]<<endl;
            }
        }
};

int main()
{
    stud_list l;
    int ch,n;
    do
    {
        cout<<"=====STUDENT LIST====="<<endl;
        cout<<"1.Insert marks"<<endl;
        cout<<"2.Bubble Sort"<<endl;
        cout<<"3.Display marks"<<endl;
        cout<<"0.Exit"<<endl;
        
        cout<<"Enter your choice :";
        cin>>ch;
        
        switch(ch)
        {
            case 1:
                cout<<"How many students marks to add? :";
                cin>>n;
                l.insert(n);
                break;
            case 2:
                cout<<"Marks are sorted by Bubble sort"<<endl;
                l.bubble();
                break;
            case 3:
                l.disp();
                break;
        }
    }while(ch!=0);
    return 0;
}
