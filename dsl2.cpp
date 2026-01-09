#include<iostream>
using namespace std;




int main(){

string* stations;
string* timings;


int snum;
cout<< "Enter number of stations"<< endl;
cin>> snum;

stations= new string[snum];
for (int i=0; i<snum; i++){
cout<< "Enter station name "<< i+1 << "."<<endl;
cin>>stations[i];
}

int numOfSlot;
cout<< "Enter number of slots of time"<< endl;
cin>> numOfSlot;

timings= new string[numOfSlot];

for(int i=0; i<numOfSlot;i++){
cout<<"Enter slot timing " << i+1 <<"." <<endl;
cin>>timings[i];
}

cout<< " Based on station and it's timing slot Enter Train number" << endl;

int schedule[snum][numOfSlot];
for (int i=0; i< snum; i++){
	for (int j=0; j<numOfSlot; j++){
		cout << "Enter train number for station " << stations[i] << " And slot "<< timings[j]<< ": ";
		cin>>schedule[i][j];
	}
}

cout<<endl<< "Printing Matrix of train"<< endl;

for(int i=0; i<snum; i++){
	
	for (int j=0; j<numOfSlot; j++){
		cout << schedule[i][j]<<" ";
	}
	cout << endl;
}


int sparseMatrix[100][3] ;
		int k=0;
for(int i=0; i<snum; i++){
	for(int j=0; j<numOfSlot; j++){
		if(schedule[i][j]!=0){
		
			for(int m=0; m<3; m++){
				if(m==0){
				sparseMatrix[k][m]= i;
				}else if(m==1){
				sparseMatrix[k][m]= j;
				}else{
				sparseMatrix[k][m]= schedule[i][j];
				}
			
			}
		k++;
		}
	}
}
int rows = k;
int cols = 3;

cout << "Printing triplet of matrix"<< endl<< endl;
cout <<"row col value" << endl;
for(int i=0; i< rows; i++){
	for(int j=0; j<3; j++){
	cout << sparseMatrix[i][j] << " ";
	}
	cout << endl;
}


return 0;
}
