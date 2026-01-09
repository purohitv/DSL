#include<iostream>
using namespace std;


int main(){

string arr[10];
int ch, position;
int lastIndex=-1;
string name;

do{

cout<<" 1. Insert Name of Student"<< endl;
cout<<" 2. Delete last Student from last"<< endl;
cout<<" 3. Show Students list " << endl;
cout<<" 4. Insert name of student at position"<< endl;

cout<<" 5. Exit \n" << endl;

cout << " Enter your choice \n" << endl;


cin>> ch;


switch(ch){

case 1:
 
cout << "Enter name of student"<< endl;
cin>> name ;
lastIndex++;
arr[lastIndex]= name;
cout << name << " is inserted in list" << endl;
break;

case 2: 
name = arr[lastIndex];
lastIndex--;
cout<< name << " is deleted from list"<< endl;
break;

case 3:
cout << "List of Students "<< endl;
for(int i=0; i<=lastIndex; i++){
cout << arr[i]<< " " << endl;
}
break;



case 4: {
    cout << "Insert name of student and position: " << endl;
    cin >> name >> position;
    cout << "Name is: " << name << ", Position is: " << position << endl;

    for (int i = lastIndex + 1; i > position; i--) {
        arr[i] = arr[i - 1];
    }

    arr[position] = name;
    cout << "Student name is inserted at position " << position << endl;

    lastIndex++; 
    break;
}




case 5:
cout<<"We are exiting from the operation."<< endl;
break;

}

}while(ch != 5);



return 0;


}
