#include <iostream>
#include <string>
#include <ctime>
#include <fstream>
#include <iomanip>
#include <limits>
using namespace std;

/* ---------- STRUCTURES ---------- */
struct Book
{
    int b_id;
    string b_name;
    string a_name;
    int edi;
};

struct Student
{
    int roll;
    string name;
    Student* next;
};

struct Issue
{
    int bookId;
    string studentName;
    string issueDate;
    string returnDate;
};

/* ---------- FUNCTION DECLARATIONS ---------- */
void showBooks(Book books[]);
void issueBook();
void returnBook();
void addStudent();
void displayStudents();
void reserveBook();
void searchBook(Book books[]);
void booksByStudent();
string getDateTime();
void displayTransactionCount();

/* ---------- GLOBAL VARIABLES ---------- */
Student* head = NULL;
Issue queue[10];
int front = -1, rear = -1;

int main()
{
    int ch, ch1, ch2, ch3;

    Book books[10] = {
        {101,"Advanced C++","E Balguruswami",3},
        {102,"Data Structures","Saroj Kaushik",5},
        {103,"Artificial Intelligence","Pearson",2},
        {104,"Operating System","Galvin",4},
        {105,"DBMS","Korth",6},
        {106,"Computer Networks","Tanenbaum",5},
        {107,"Software Engineering","Pressman",4},
        {108,"Java Programming","Herbert Schildt",6},
        {109,"Python Programming","Guido",3},
        {110,"Machine Learning","Tom Mitchell",2}
    };

    while (ch != 4)
    {
        cout << "\n----------  WELCOME TO LIBRARY MANAGEMENT SYSTEM   ------------\n";
        cout << " 1  :  Book Details\n";
        cout << " 2  :  User Details\n";
        cout << " 3  :  Book Transactions\n";
        cout << " 4  :  Exit\n";
        cout << "Enter Your Choice: ";
        cin >> ch;

        switch (ch)
        {
        case 1:
            ch1=0;
            while (ch1 != 5)
            {
                cout << "\n *****  Book Details   *****\n";
                cout << " 1  :  Total Stock In The Library\n";
                cout << " 2  :  Book Reservation\n";
                cout << " 3  :  Book Search\n";
                cout << " 4  :  Total Count of Book Issued & Return\n";
                cout << " 5  :  Exit\n";
                cout << "Enter Your Choice: ";
                cin >> ch1;

                switch (ch1)
                {
                case 1: showBooks(books); break;
                case 2: reserveBook(); break;
                case 3: searchBook(books); break;
                case 4: displayTransactionCount();break;
                case 5: cout << "Exiting Book Menu\n"; break;
                }
            }
            break;

        case 2:
            ch2=0;
            while (ch2 != 4)
            {
                cout << "\n *****  User Details   *****\n";
                cout << " 1  :  Student Record\n";
                cout << " 2  :  Display Student Record\n";
                cout << " 3  :  Book Issued By Student\n";
                cout << " 4  :  Exit\n";
                cout << "Enter Your Choice: ";
                cin >> ch2;

                switch (ch2)
                {
                case 1: addStudent(); break;
                case 2: displayStudents(); break;
                case 3: booksByStudent(); break;
                case 4: cout << "Exit User Menu\n"; break;
                }
            }
            break;

        case 3:
            ch3=0;
            while (ch3 != 3)
            {
                cout << "\n ***** Book Transaction Details *****\n";
                cout << " 1  :  Book Issued Details\n";
                cout << " 2  :  Book Return Details\n";
                cout << " 3  :  Exit\n";
                cout << "Enter Your Choice: ";
                cin >> ch3;

                switch (ch3)
                {
                case 1: issueBook(); break;
                case 2: returnBook(); break;
                case 3: cout << "Exit Transaction Menu\n"; break;
                }
            }
            break;

        case 4:
            cout << "You Are Logged Out Successfully\n";
            break;
        }
    }
}

/* ---------------- FUNCTIONS ---------------- */

string getDateTime()
{
    time_t now = time(0);
    char buf[80];
    strftime(buf, sizeof(buf), "%Y-%m-%d %H:%M:%S", localtime(&now));
    return string(buf);
}

void showBooks(Book books[])
{
    cout << "\n"
         << left << setw(10) << "Book ID"
         << setw(30) << "Book Name"
         << setw(25) << "Author"
         << setw(10) << "Edition" << endl;
    cout << string(75, '-') << endl;

    for (int i = 0; i < 10; i++)
    {
        cout << left << setw(10) << books[i].b_id
             << setw(30) << books[i].b_name
             << setw(25) << books[i].a_name
             << setw(10) << books[i].edi << endl;
    }
}

void searchBook(Book books[])
{
    int id;
    string name;
    cout << "Enter Book ID to search (0 to skip): ";
    cin >> id;
    cin.ignore();
    cout << "Enter Book Name to search (leave empty to skip): ";
    getline(cin, name);

    bool found = false;
    for (int i = 0; i < 10; i++)
    {
        if ((id != 0 && books[i].b_id == id) ||
            (!name.empty() && books[i].b_name == name))
        {
            cout << "Book Found: ID=" << books[i].b_id
                 << " Name=" << books[i].b_name
                 << " Author=" << books[i].a_name
                 << " Edition=" << books[i].edi << endl;
            found = true;
        }
    }
    if (!found) cout << "Book Not Found\n";
}

void addStudent()
{
    Student* s = new Student();
    cout << "Enter Roll No: ";
    cin >> s->roll;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Enter Name: ";
    getline(cin, s->name);

    s->next = head;
    head = s;

    ofstream f("students.txt", ios::app);
    f << s->roll << "," << s->name << endl;
    f.close();

    cout << "Student Added Successfully!\n";
}

void displayStudents()
{
    ifstream f("students.txt");
    string line;
    if (!f)
    {
        cout << "No Student Records Found\n";
        return;
    }
    cout << "Roll\tName\n";
    cout << "---------------------\n";
    while (getline(f, line))
    {
        size_t pos = line.find(',');
        if (pos != string::npos)
            cout << line.substr(0, pos) << "\t" << line.substr(pos+1) << endl;
    }
    f.close();
}

void reserveBook()
{
    int bookId;
    string studentName;
    cout << "Enter Book ID to Reserve: ";
    cin >> bookId;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Enter Student Name: ";
    getline(cin, studentName);

    // Check if the book is already reserved
    ifstream fin("reservation.txt");
    string line;
    bool alreadyReserved = false;
    string reservedBy;

    while (getline(fin, line))
    {
        // Look for the book ID in the file
        if (line.find(string("Book ID: ") + to_string(bookId)) != string::npos)
        {
            alreadyReserved = true;

            // Extract student name from the line
            size_t pos1 = line.find("| Student: ");
            size_t pos2 = line.find(" | Reserved On: ");
            if (pos1 != string::npos && pos2 != string::npos)
                reservedBy = line.substr(pos1 + 10, pos2 - (pos1 + 10));

            break;
        }
    }
    fin.close();

    if (alreadyReserved)
    {
        cout << "Sorry! Book ID " << bookId << " is already reserved by " << reservedBy << ".\n";
        return;
    }

    // Reserve the book
    string date = getDateTime();
    ofstream fout("reservation.txt", ios::app);
    fout << "Book ID: " << bookId
         << " | Student: " << studentName
         << " | Reserved On: " << date << endl;
    fout.close();

    cout << "Book Reserved Successfully!\n";
}


void displayTransactionCount()
{
    ifstream fin("transactions.txt");
    if (!fin)
    {
        cout << "No transactions found.\n";
        return;
    }

    string line;
    int issuedCount = 0, returnedCount = 0;

    while (getline(fin, line))
    {
        if (line.find("Issued") != string::npos)
            issuedCount++;
        else if (line.find("Returned") != string::npos)
            returnedCount++;
    }

    fin.close();

    cout << "\nTotal Books Issued: " << issuedCount << endl;
    cout << "Total Books Returned: " << returnedCount << endl;
}

void issueBook()
{
    if (rear == 9)
    {
        cout << "Queue Full\n";
        return;
    }

    if (front == -1) front = 0;

    cout << "Enter Book ID: ";
    cin >> queue[++rear].bookId;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Student Name: ";
    getline(cin, queue[rear].studentName);

    queue[rear].issueDate = getDateTime();
    queue[rear].returnDate = "Not Returned";

    // Save ONLY to file (not printed on console)
    ofstream fout("transactions.txt", ios::app);
    fout << "Issued | BookID: " << queue[rear].bookId
         << " | Student: " << queue[rear].studentName
         << " | Date: " << queue[rear].issueDate << endl;
    fout.close();

    cout << "Book Issued Successfully!\n";
    cout << "Issued On : " << queue[rear].issueDate << endl;
}

    
void returnBook()
{
    if (front == -1 || front > rear)
    {
        cout << "No Books have been issued\n";
        return;
    }

    int bookId;
    string studentName;

    cout << "Enter Book ID: ";
    cin >> bookId;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Student Name: ";
    getline(cin, studentName);

    bool found = false;

    for (int i = front; i <= rear; i++)
    {
        if (queue[i].bookId == bookId &&
            queue[i].studentName == studentName &&
            queue[i].returnDate == "Not Returned")
        {
            queue[i].returnDate = getDateTime();

            ofstream fout("transactions.txt", ios::app);
            fout << "Returned | BookID: " << queue[i].bookId
                 << " | Student: " << queue[i].studentName
                 << " | Date: " << queue[i].returnDate << endl;
            fout.close();

            // ✅ PRINT ON CONSOLE
            cout << "\nBook Returned Successfully!\n";
            cout << "Return Date & Time: " << queue[i].returnDate << endl;

            found = true;
            break;
        }
    }

    if (!found)
        cout << "No matching issued book found.\n";
}

void booksByStudent()
{
    string student;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Enter Student Name to see issued books: ";
    getline(cin, student);

    ifstream fin("transactions.txt");
    string line;
    bool found = false;
    while (getline(fin, line))
    {
        if (line.find(student) != string::npos && line.find("Issued") != string::npos)
        {
            cout << line << endl;
            found = true;
        }
    }
    fin.close();
    if (!found) cout << "No books issued by " << student << endl;
}