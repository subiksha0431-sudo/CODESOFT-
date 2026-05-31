#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Task
{
    string name;
    bool completed;
};

int main()
{
    vector<Task> tasks;
    int choice;

    while (true)
    {
        cout << "\n===== TO-DO LIST MANAGER =====" << endl;
        cout << "1. Add Task" << endl;
        cout << "2. View Tasks" << endl;
        cout << "3. Mark Task as Completed" << endl;
        cout << "4. Delete Task" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        cin.ignore();

        if (choice == 1)
        {
            Task newTask;

            cout << "Enter task: ";
            getline(cin, newTask.name);

            newTask.completed = false;

            tasks.push_back(newTask);

            cout << "Task Added Successfully!" << endl;
        }

        else if (choice == 2)
        {
            if (tasks.empty())
            {
                cout << "No Tasks Available!" << endl;
            }
            else
            {
                cout << "\n----- TASK LIST -----" << endl;

                for (int i = 0; i < tasks.size(); i++)
                {
                    cout << i + 1 << ". "
                         << tasks[i].name
                         << " ["
                         << (tasks[i].completed ? "Completed" : "Pending")
                         << "]" << endl;
                }
            }
        }

        else if (choice == 3)
        {
            int taskNumber;

            cout << "Enter task number to mark completed: ";
            cin >> taskNumber;

            if (taskNumber >= 1 && taskNumber <= tasks.size())
            {
                tasks[taskNumber - 1].completed = true;
                cout << "Task Marked as Completed!" << endl;
            }
            else
            {
                cout << "Invalid Task Number!" << endl;
            }
        }

        else if (choice == 4)
        {
            int taskNumber;

            cout << "Enter task number to delete: ";
            cin >> taskNumber;

            if (taskNumber >= 1 && taskNumber <= tasks.size())
            {
                tasks.erase(tasks.begin() + taskNumber - 1);
                cout << "Task Deleted Successfully!" << endl;
            }
            else
            {
                cout << "Invalid Task Number!" << endl;
            }
        }

        else if (choice == 5)
        {
            cout << "Exiting Program..." << endl;
            break;
        }

        else
        {
            cout << "Invalid Choice!" << endl;
        }
    }

    return 0;
}