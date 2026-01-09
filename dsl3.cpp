#include<iostream>
using namespace std;

class Node{

public:

	int rollnum;
	string name;
	int marks;
	Node* next ;
	

	Node(int rollnum, string name, int marks){
	this->rollnum= rollnum;
	this->name=name;
	this->marks = marks;
	this->next= nullptr;
	}
	
};


class Student{
 Node* head= nullptr;
 Node* tail= nullptr;


 public:
    Student() {
        head = nullptr;
        tail = nullptr;
    }
    
 void insertStudent(int rollnum, string name, int marks){
 
 	Node* nn = new Node(rollnum, name, marks);
 	
 	if(head== nullptr){
 		head = nn;
 		tail = nn;
 	}else{
 	
		tail->next= nn;
		tail= tail->next; 	
 	}
 	
 }
 
 void deleteStudent(int rollnum){
 	if(head == nullptr){
 		cout<<"There is not any Student record"<< endl;
 	}else{
 		if(head->rollnum== rollnum){
 			Node* temp = head;
 			head = head->next;
 			delete temp;
 			cout << "Student with roll number " << rollnum << " deleted." << endl;
 			return;
 		}
 		Node* temp = head;
 		Node* prev= nullptr;
 		
 		while(temp != nullptr && temp->rollnum!= rollnum){
 			prev= temp;	
 			temp= temp->next;
 		}
 		
 		if(temp== nullptr){
 			cout<<"Student will roll number " << rollnum<< "not found."<< endl;
 			return;
 		}
 		
 		prev->next=temp->next;
 		
 		if(temp == tail){
 			tail = prev;
 		}
 		delete temp;
 		cout<<"Student with roll number " << rollnum<< " deleted."<< endl;
 	}
 }
 
 
 void display(){
 	if(head==nullptr){
 		cout<<"Students Records are not found"<< endl;
 		return;
 	}
 	
 	Node * temp = head;
 	
 	while(temp != nullptr){
	 	cout<<temp->rollnum<<" | "<<temp->name<<" | "<< temp->marks<< endl;
	 	temp= temp->next;
 	}
 
 }
 
 
 
};

int main(){

int ch, rollnum, marks;
string name; 

Student s ;

do{

	cout<< "--------Menu-----------" << endl<<endl;
	cout<< "1. Inserting Student Record"<< endl;
	cout<< "2. Delete Student Record"<< endl;
	cout<< "3. Display Student Records"<< endl;
	cout<< "4. Exit"<< endl<< endl;
	
	cout<< "Enter choice: ";
	cin>> ch;
	
	
	
	switch(ch){
	
	case 1: 
		cout<< "Enter rollnumber of student: ";
		cin>> rollnum;
		cout<< "Enter name of Student: ";
		cin>>name;
		cout<<"Enter marks of student: ";
		cin >> marks;
		s.insertStudent(rollnum, name , marks);
		cout<<"Successfully inserted student record" << endl;
		break;
	
	case 2:
		cout<<"Enter Student roll number to delete student record"<< endl;
		cin>> rollnum;
		s.deleteStudent(rollnum);
		break;
	
	case 3:
		s.display();
		break;
	
	case 4:
		cout<<"Terminating program." << endl;
		break;
	
	
	
	
	}
	

}while(ch!= 4);



}
