#include <iostream>
#include <vector>
#include <string>

using namespace std;

// Structure to store task details
struct Task
{
    string title;
    bool completed;
};

// Vector to store all tasks
vector<Task> tasks;

// Function to add a task
void addTask()
{
    Task newTask;

    cin.ignore();

    cout << "\nEnter Task: ";
    getline(cin, newTask.title);

    newTask.completed = false;

    tasks.push_back(newTask);

    cout << "Task added successfully!\n";
}

// Function to view all tasks
void viewTasks()
{
    if(tasks.empty())
    {
        cout << "\nNo tasks available.\n";
        return;
    }

    cout << "\n========== TO-DO LIST ==========\n";

    for(int i = 0; i < tasks.size(); i++)
    {
        cout << i + 1 << ". ";

        if(tasks[i].completed)
            cout << "[Completed] ";
        else
            cout << "[Pending]   ";

        cout << tasks[i].title << endl;
    }
}

// Function to mark a task as completed
void markCompleted()
{
    if(tasks.empty())
    {
        cout << "\nNo tasks available.\n";
        return;
    }

    viewTasks();

    int choice;

    cout << "\nEnter task number to mark as completed: ";
    cin >> choice;

    if(choice >= 1 && choice <= tasks.size())
    {
        tasks[choice - 1].completed = true;
        cout << "Task marked as completed.\n";
    }
    else
    {
        cout << "Invalid task number.\n";
    }
}

// Function to remove a task
void removeTask()
{
    if(tasks.empty())
    {
        cout << "\nNo tasks available.\n";
        return;
    }

    viewTasks();

    int choice;

    cout << "\nEnter task number to remove: ";
    cin >> choice;

    if(choice >= 1 && choice <= tasks.size())
    {
        tasks.erase(tasks.begin() + choice - 1);

        cout << "Task removed successfully.\n";
    }
    else
    {
        cout << "Invalid task number.\n";
    }
}

int main()
{
    int option;

    do
    {
        cout << "\n=================================\n";
        cout << "       TO-DO LIST MANAGER\n";
        cout << "=================================\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Remove Task\n";
        cout << "5. Exit\n";
        cout << "=================================\n";
        cout << "Enter your choice: ";

        cin >> option;

        switch(option)
        {
            case 1:
                addTask();
                break;

            case 2:
                viewTasks();
                break;

            case 3:
                markCompleted();
                break;

            case 4:
                removeTask();
                break;

            case 5:
                cout << "\nThank you for using the To-Do List Manager!\n";
                break;

            default:
                cout << "\nInvalid choice! Please try again.\n";
        }

    } while(option != 5);

    return 0;
}