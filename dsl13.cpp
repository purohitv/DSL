#include<iostream>
#include<string>

using namespace std;

class shop
{
    public:
        int price[100];
        int count = 0;
        
        void insert(int n)
        {
            if(count + n > 100)
            {
                cout<<"Array is full!"<<endl;
                return;
            }
            
            for(int i=0;i<n;i++)
            {
                cout<<"Enter price of product :";
                cin>>price[count];
                count++;
                cout<<"Inserted into list succesfully..."<<endl;
            }
        }
        
        void selection(string order)
        {
            int temp=0;
            int min_ind;
            
            for(int i=0;i<count-1;i++)
            {
                min_ind=i;
                for(int j=i+1; j<count ;j++)
                {    
                	if(order == "as")
                	{
                    	if(price[j] < price[min_ind])
                    	{
                        		min_ind = j;        
                    	}
                    }
                    if(order == "ds")
                    {
                    	if(price[j] > price[min_ind])
                    	{
                      	  min_ind = j;        
                   		}
                    }
                }
                
                if(min_ind != i)
                {
                    temp = price[i];
                    price[i] = price[min_ind];
                    price[min_ind] = temp;    
                }
            }
        }
        
        void disp() 
        {
            cout<<"Product Prices are :"<<endl;
            for(int i=0;i<count;i++)
            {
                cout<<price[i]<<endl;
            }
        }
};

int main()
{
    shop l;
    int ch,n;
    string order;
    do
    {
        cout<<"=====SHOP LIST====="<<endl;
        cout<<"1.Insert price"<<endl;
        cout<<"2.Selection Sort"<<endl;
        cout<<"3.Display prices"<<endl;
        cout<<"0.Exit"<<endl;
        
        cout<<"Enter your choice :";
        cin>>ch;
        
        switch(ch)
        {
            case 1:
                cout<<"How many products to add? :";
                cin>>n;
                l.insert(n);
                break;
            case 2:
                cout<<"Enter order of sorting asending(as) or desending(ds) :";
                cin>>order;
                cout<<"Prices are sorted by Selection sort"<<endl;
                l.selection(order);
                break;
            case 3:
                l.disp();
                break;
        }
    }while(ch!=0);
    return 0;
}
