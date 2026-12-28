#include <iostream>
#include <vector>
using namespace std;

template <typename T1, typename T2>
class MemoryClac
{
private:
    T1 Id;
    T2 name;

public:
    MemoryClac(T1 Id, T2 name)
    {
        this->Id = Id;
        this->name = name;
    }
    void getMemoryClac()
    {
        cout << "Student Id is: " << this->Id << endl;
        cout << "Student Name is: " << this->name << endl;
    }
};

int main()
{
    vector<int> v1;
    vector<string> v2;

    int id, choice;
    string name;

    while (choice != 0)
    {
        cout<<endl;
        cout << "1 - Insert student Id and Name" << endl;
        cout << "2 - Delete student Id and Name" << endl;
        cout << "3 - Search student by Id" << endl;
        cout << "4 - Search student by Name" << endl;
        cout << "5 - Display students data" << endl;
        cout << "0 - Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            cout << "Enter your id: ";
            cin >> id;
            v1.push_back(id);

            cout << "Enter your name: ";
            cin >> name;
            v2.push_back(name);
            cout<<endl;
            break;
        }
        case 2:
        {
            if (!v1.empty())
            {
                v1.pop_back();
                v2.pop_back();
                cout << "Student Deleted successfully.."<<endl;
            }
            else
            {
                cout << "No Student data available";
            }

            break;
        }
        case 3:
        {
            int searchId;
            cout << "Enter Id: ";
            cin >> searchId;

            bool found = false;

            for (int i = 0; i < v1.size(); i++)
            {
                if (v1[i] == searchId)
                {
                    cout << "Student Id: " << v1.front()<<endl;
                    found = true;
                }
            }

            if (!found)
            {
                cout << "Student Not Found";
            }

            break;
        }
        case 4:
        {
            string searchName;
            cout << "Enter Name: ";
            cin >> searchName;

            bool found = false;
            for (int i = 0; i < v2.size(); i++)
            {
                if (v2[i] == searchName)
                {
                    cout << "Student Name: " << v2.front()<<endl;
                    found = true;
                }
            }

            if (!found)
            {
                cout << "Student not Found";
            }

            break;
        }
        case 5:
        {
            if (!v1.empty())
            {
                for (int i = 0; i < v1.size(); i++)
                {
                    cout << endl;
                    cout << "Student Id: " << v1[i] << endl;
                    cout << "Student Name: " << v2[i] << endl;
                }
            }
            else
            {
                cout << "No student data is available";
            }
            break;
        }
        case 0:
        {
            cout << "Exiting...";
            break;
        }
        default:
            cout << "Invalid choice";
            break;
        }
    }

    return 0;
}
