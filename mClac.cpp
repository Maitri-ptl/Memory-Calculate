#include <iostream>
#include <vector>
#include <string>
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

    T1 getId()
    {
        return this->Id;
    }

    T2 getName()
    {
        return this->name;
    }

    void setMemoryClac()
    {
        cout << "Enter Student Id: ";
        cin >> this->Id;
        cout << "Enter Student Name: ";
        cin >> this->name;
    }
    void getMemoryClac()
    {
        cout << "\n Student Id is: " << this->Id << endl;
        cout << "Student Name is: " << this->name << endl;
    }
};

int main()
{
    vector<int> v1;
    vector<string> v2;

    int id, choice = -1;
    string name;

    do
    {
        cout << endl;
        cout << "1 - Insert student Id and Name" << endl;
        cout << "2 - Delete student Id and Name" << endl;
        cout << "3 - Search student by Id" << endl;
        cout << "4 - Display students data" << endl;
        cout << "0 - Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            MemoryClac<int, string> m1(id, name);
            m1.setMemoryClac();
            v1.push_back(m1.getId());
            v2.push_back(m1.getName());
            cout << endl;
            break;
        }
        case 2:
        {
            if (!v1.empty())
            {

                cout << "Enter Student Id: ";
                cin >> id;

                bool found = false;

                for (int i = 0; i < v1.size(); i++)
                {
                    if (v1[i] == id)
                    {
                        v1.erase(v1.begin() + i);
                        v2.erase(v2.begin() + i);
                        cout << "\n Student Deleted successfully.." << endl;
                        found = true;
                        break;
                    }
                }
            }
            else
            {
                cout << "No Student data available";
            }

            break;
        }
        case 3:
        {

            cout << "Enter Id: ";
            cin >> id;

            bool found = false;

            for (int i = 0; i < v1.size(); i++)
            {
                if (v1[i] == id)
                {
                    MemoryClac<int, string> m1(v1[i], v2[i]);
                    m1.getMemoryClac();
                    found = true;
                    break;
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
            if (!v1.empty())
            {
                for (int i = 0; i < v1.size(); i++)
                {
                    MemoryClac<int, string> m1(v1[i], v2[i]);
                    m1.getMemoryClac();
                    cout << endl;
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
    }while (choice != 0);

    return 0;
}
