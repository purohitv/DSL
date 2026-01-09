#include <iostream>
#include <string>
using namespace std;

class Node
{
public:
    int roll;
    string name;
    float per;
    Node *left, *right;

    Node(int roll, string name, float per)
    {
        this->roll = roll;
        this->name = name;
        this->per = per;
        left = right = nullptr;
    }
};

class sRecord
{
public:
    Node* insert(Node* root, int roll, string name, float per)
    {
        if (root == nullptr)
            return new Node(roll, name, per);

        if (roll < root->roll)
            root->left = insert(root->left, roll, name, per);

        else if (roll > root->roll)
            root->right = insert(root->right, roll, name, per);

        else
            cout << "Record already exists!\n";

        return root;
    }
    Node* search(Node* root, int roll)
    {
        if (root == nullptr || root->roll == roll)
            return root;

        if (roll < root->roll)
            return search(root->left, roll);

        return search(root->right, roll);
    }
    void inorderDisp(Node* root)
    {
        if (root != nullptr)
        {
            inorderDisp(root->left);
            cout << "Roll: " << root->roll << ", Name: " << root->name << ", Percent: " << root->per << endl;
            inorderDisp(root->right);
        }
    }
};

int main()
{
    Node *root = nullptr;
    sRecord s;

    int ch, roll;
    float per;
    string name;

    do
    {
        cout << "\n----------- Student Record BST -----------\n";
        cout << "1. Insert Student\n";
        cout << "2. Search Student\n";
        cout << "3. Display Students (Inorder)\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> ch;

        switch (ch)
        {
        case 1:
            cout << "Enter roll number: ";
            cin >> roll;
            cout << "Enter name: ";
            cin >> name;
            cout << "Enter percentage: ";
            cin >> per;

            root = s.insert(root, roll, name, per);
            cout << "Record inserted.\n";
            break;

        case 2:
            cout << "Enter roll number to search: ";
            cin >> roll;

            Node* sr;
            sr = s.search(root, roll);

            if (sr)
            {
                cout << "Record Found!\n";
                cout << "Name: " << sr->name << ", %: " << sr->per << endl;
            }
            else
                cout << "Record Not Found.\n";
            break;

        case 3:
            cout << "\n--- Student Records (Inorder Traversal) ---\n";
            s.inorderDisp(root);
            break;

        case 4:
            cout << "Exiting Program...\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (ch != 4);

    return 0;
}

