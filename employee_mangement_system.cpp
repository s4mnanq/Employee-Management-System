#include <iostream>
#include <conio.h>
#include <iomanip>
#include <windows.h>
#include <string.h>
#include <cstring>

using namespace std;

int n = 0, option = 0;
char key;

void Protection();

class Employee
{

private:
    string id;
    char name[22], gender[10];
    int age;
    char position[30];
    double salary;

public:
    Employee();
    string GetId();
    const char *GetName();
    double GetSalary();

    void InputData(int);
    void ShowsData();
    void Edit(int);

    static void header();
    static void footer();
};

void Manu();
void Insert_Employee(Employee *emp, int);
void Display_Employee(Employee *emp, int);
void Search_By_Id(Employee *emp, int);
void Edit_By_Name(Employee *emp, int);
void Delete_By_Id(Employee *emp, int &);
void Sort_By_Salary(Employee *emp, int);

void Message(int);
void loading();
void Exception_keyB(char y);

int main()
{
    SetConsoleTitle("<!-Employee Management->");
    cout << fixed << setprecision(2);
again:

    cout << "\nHow many Employees do you want to store ? (ex@mple : 3)";
    cout << "\n\nPlease enter the number of employees : ";
    cin >> n;
    Protection();

    if (n > 0)
    {
        Employee *emp = new Employee[n];
        while (true)
        {
            system("cls");
        fromDefault:
            Manu();
            cin >> option;
            Protection();
            switch (option)
            {
            case 1:
                do
                {
                    Insert_Employee(emp, n);
                    Message(1);

                    Exception_keyB('b');

                    key = getch();
                } while (toupper(key) != 'B');
                system("cls");
                loading();
                break;

            case 2:
                do
                {
                    Display_Employee(emp, n);
                    Message(2);
                    key = getch();
                } while (toupper(key) != 'B');
                system("cls");
                loading();
                break;

            case 3:
                do
                {
                    Search_By_Id(emp, n);
                    Message(3);
                    key = getch();
                } while (toupper(key) != 'B');
                system("cls");
                loading();
                break;
            case 4:
                do
                {
                    Edit_By_Name(emp, n);
                    Message(4);
                    key = getch();
                } while (toupper(key) != 'B');
                system("cls");
                loading();
                break;
            case 5:
                do
                {
                    Delete_By_Id(emp, n);
                    Message(5);
                    key = getch();
                } while (toupper(key) != 'B');
                system("cls");
                loading();
                break;

            case 6:
                do
                {
                    Sort_By_Salary(emp, n);
                    Message(6);
                    key = getch();
                } while (toupper(key) != 'B');
                system("cls");
                loading();
                break;

            case 7:
            {
                system("cls");
                loading();
                system("cls");
                cout << "\n\n\n\n\n"
                     << setw(52) << "* Exit SuccessFully!.\n\n\n\n\n";
                exit(0);
            }
            break;
            default:
                system("cls");
                cout << "\n\n\t\t --> You are enter Wrong number!" << endl;
                Sleep(1800);
                system("cls");
                goto fromDefault;
            }
        }
    }
    else
    {
        do
        {
            system("cls");
            cout << setw(61) << "* [Warning] : Invalid number!" << "\n\n";
            cout << setw(70) << "* [NOTE] : Number must be positive only!!\n\n\n";
            cout << setw(62) << " --> Press [ B ] to Enter again :";
            key = getch();
            loading();
            system("cls");
        } while (tolower(key) != 'b');
        goto again;
    }

    return 0;
}

Employee::Employee()
{
    id = "Uknown";
    strcpy(name, "Uknow");
    strcpy(gender, "Uknow");
    age = 0;
    strcpy(position, "Uknown");
    salary = 0;
}

string Employee::GetId()
{
    return id;
}

const char *Employee::GetName()
{
    return name;
}

double Employee::GetSalary()
{
    return salary;
}

void Employee::InputData(int n)
{
    cout << "\n       Inputting Employee [ " << n + 1 << " ]\n";
    Protection();
    cout << "\nEnter Id       : ";
    getline(cin, id);
    Protection();
    cout << "\nEnter Name     : ";
    cin.getline(name, 22);
    Protection();
    cout << "\nEnter Gender   : ";
    cin.getline(gender, 10);
    Protection();
    cout << "\nEnter AGe      : ";
    cin >> age;
    Protection();
    cout << "\nEnter Position : ";
    cin.getline(position, 30);
    Protection();
    cout << "\nEnter Salary   : ";
    cin >> salary;
    Protection();
}

void Employee::Edit(int n)
{
    cout << "\nEnter new Id		: ";
    getline(cin, id);
    Protection();
    cout << "\nEnter new Name     : ";
    cin.getline(name, 22);
    Protection();
    cout << "\nEnter new Gender   : ";
    cin.getline(gender, 10);
    Protection();
    cout << "\nEnter new AGe      : ";
    cin >> age;
    Protection();
    cout << "\nEnter new Position : ";
    cin.getline(position, 30);
    Protection();
    cout << "\nEnter new Salary   : ";
    cin >> salary;
    Protection();
}
void Employee::ShowsData()
{
    cout << left << setw(7) << "" << setw(13) << id << setw(20) << name << setw(15) << gender << setw(11) << (to_string(age) + " y") << setw(22) << position << setw(6) << salary << "$\n\n";
}
void Employee::header()
{
    system("cls");
    cout << left << setw(3) << "" << setw(10) << "-------------------------------------------------------------------------------------------------\n\n";
    cout << left << setw(7) << "" << setw(13) << "[ID]" << setw(20) << "[NAME]" << setw(15) << "[Gender]" << setw(10 + 1) << "[Age]" << setw(22) << "[Position]" << setw(10) << "[Salary]" << "\n\n\n";
}
void Employee::footer()
{
    cout << left << setw(3) << "" << setw(10) << "-------------------------------------------------------------------------------------------------\n\n";
}
void Protection()
{
    fflush(stdin);
    cin.clear();
}
void Manu()
{
    cout << "\n    ///////////////////////////////////////////////////////|";
    cout << "\n   //                                                   //||";
    cout << "\n  //      <!-- Employee Management System  -->         // ||";
    cout << "\n //                                                   //  ||";
    cout << "\n /////////////////// --- Menu --- /////////////////////   ||";
    cout << "\n // 		1. Add Employee                      //   ||";
    cout << "\n // 		2. View Employee                     //   ||";
    cout << "\n // 		3. Search By ID                      //   ||";
    cout << "\n // 		4. Edit By Name                      //   ||";
    cout << "\n // 		5. Delete By ID                      //   ||";
    cout << "\n // 		6. Sort Salary (high -> low)         //   //";
    cout << "\n // 		7. Exite Program.                    //  //";
    cout << "\n /////////////////////////////////////////////////////////";
    cout << "\n\n --> Please choose an Option : ";
}
void Message(int cases)
{
    if (cases == 1)
        cout << "\n\n\t-->  Press [B]*2  Back to Menu. :";
    else if (cases == 2)
        cout << "\n\n\t--> Press [B] for Back to Menu. :";
    else if (cases == 3)
        cout << "\n\n\t--> Press any [KEY] to SEARCH Again.\n\n\t--> Press [B] Back to Menu.";
    else if (cases == 4)
        cout << "\n\n\t--> Press any [KEY] to UPDATE Again.\n\n\t--> Press [B] Back to Menu.";
    else if (cases == 5)
        cout << "\n\n\t--> Press any [KEY] to DELETE Again.\n\n\t--> Press [B] Back to Menu.";
    else if (cases == 6)
        cout << "\n\n\t--> Press [B] Back to Menu.";
}

void Insert_Employee(Employee *emp, int n)
{
    system("cls");
    for (int i = 0; i < n; i++)
        emp[i].InputData(i);
    cout << "\n\n\t* Added  SuccessFuly!\n\n\n";
}

void Display_Employee(Employee *emp, int n)
{
    Employee::header();
    for (int i = 0; i < n; i++)
        emp[i].ShowsData();
    Employee::footer();
}

void Search_By_Id(Employee *emp, int n)
{
    system("cls");
    string Idsearch;
    bool found = false;
    cout << "\n Enter ID to search : ";
    getline(cin, Idsearch);
    Protection();

    for (int i = 0; i < n; i++)
    {
        if (emp[i].GetId() == Idsearch)
        {
            cout << "\n\t Search Result = \n\n";
            Employee::header();
            emp[i].ShowsData();
            Employee::footer();
            found = true;
            break;
        }
    }
    if (found != true)
        cout << "\n\n * Employee Not Found in List!\n\n";
}

void Edit_By_Name(Employee *emp, int n)
{
    system("cls");
    char nameSearch[22];
    bool found = false;

    cout << "\nEnter Name to Udate : ";
    cin.getline(nameSearch, 22);
    Protection();
    for (int i = 0; i < n; i++)
    {
        if (strcmp(emp[i].GetName(), nameSearch) == 0)
        {
            cout << "\n\tResult = " << nameSearch << " is Found.\n\n";
            cout << "\n\t--> Please Udate Employee : \n";
            emp[i].Edit(i);
            found = true;
            break;
        }
    }
    if (found != true)
        cout << "\n-->* Name not found !" << endl;
}

void Delete_By_Id(Employee *emp, int &n)
{
    system("cls");
    string idDelete;
    bool found = false;

    cout << "\nEnter Employee ID to Delete : ";
    getline(cin, idDelete);
    Protection();

    for (int i = 0; i < n; i++)
    {
        if (emp[i].GetId() == idDelete)
        {
            found = true;
            for (int j = i; j < n - 1; j++)
            {
                emp[j] = emp[j + 1];
            }
            n--;
            cout << "\n\n\t* Employee with ID [" << idDelete << "] has been deleted successfully!\n\n";
            break;
        }
    }
    if (!found)
    {
        cout << "\n\n\t* Employee with ID [" << idDelete << "] not found!\n\n";
    }
}

void Sort_By_Salary(Employee *emp, int n)
{
    system("cls");
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (emp[i].GetSalary() < emp[j].GetSalary())
            {
                swap(emp[i], emp[j]);
            }
        }
    }
    cout << "\n\t* Salary have been Sorted Successfully!\n\n";
    Display_Employee(emp, n);
}

void loading()
{
    cout << "\n\n\n"
         << "\tPlease Waint";
    for (int j = 0; j < 3; j++)
    {
        cout << ".";
        if (j == (0 || 1))
            Sleep(50);
        else
            Sleep(500);
    }
}

void Exception_keyB(char key)
{
school:
    key = getch();
    if (toupper(key) != 'B')
    {
        goto school;
    }
}