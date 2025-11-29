#include <bits/stdc++.h>
using namespace std;

int main ()
{
    cout << "Welcome to TaskTracker!" << endl;

    cout << "How many tasks do you want to add?" << endl;
    int n;
    cin >> n;
    cin.ignore();

    vector<string> tasks(n);

    for (int i = 0; i < n; i++)
    {
        cout << "Enter task " << i + 1 << ": ";
        getline(cin, tasks[i]);
    }

    cout << "Do you want to see your list? (Yes/No)" << endl;
    string f;
    cin >> f;

    if (f == "Yes")
    {
        cout << "\nYour Tasks:\n";
        for (int i = 0; i < n; i++)
        {
            cout << i + 1 << ". " << tasks[i] << endl;
        }
    }

    cout << "\nWhich task number do you want to remove?\n";
    int x;
    cin >> x;

    if (x > 0 && x <= tasks.size())
    {
        tasks.erase(tasks.begin() + (x - 1));
        cout << "Task removed successfully!\n";
    }
    else
    {
        cout << "Invalid task number!\n";
    }

     cout << "\nUpdated Task List:\n";
    for (int i = 0; i < tasks.size(); i++)
    {
        cout << i + 1 << ". " << tasks[i] << endl;
    }

    return 0;
}
