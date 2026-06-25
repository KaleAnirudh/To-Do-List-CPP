#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

void AddTask(){
    ofstream file("task.txt", ios::app);
    if(!file){
        cout<<"Error opening file!\n";
        return;
    }
    string task;
    cout<<"Enter the task to add\n- ";
    getline(cin>>ws, task);
    file<<task<<endl;
    file.close();
    cout<<"Task added successfully!\n";
    cout<<endl;
}

void ViewTask(){
    ifstream file("task.txt");
    if(!file){
        cout<<"Error opening file!\n";
        return;
    }
    string task;
    int count = 1;
    bool found = false;
    cout<<"\n===== YOUR TASKS =====\n";
    while(getline(file, task)){
        cout<<count<<". "<<task<<endl;
        count++;
        found = true;
    }
    if(!found){
        cout<<"No tasks available\n";
    }
    file.close();
}

void DeleteTask(){
    ifstream file("task.txt");
    if(!file){
        cout<<"Error opening file!\n";
        return;
    }
    ViewTask();
    vector<string> tasks;
    string task;
    while(getline(file, task)){
        tasks.push_back(task);
    }
    file.close();
    if(tasks.empty()){
        cout << "No tasks to delete.\n";
        return;
    }
    int choice;
    cout<<"Enter task number to delete: ";
    cin>>choice;
    if(choice < 1 || choice > tasks.size()){
        cout << "Invalid task number!\n";
        return;
    }
    tasks.erase(tasks.begin() + choice - 1);
    ofstream outfile("task.txt");
    for(int i = 0; i < tasks.size(); i++){
        outfile<<tasks[i]<<endl;
    }
    outfile.close();
    cout<<"\nTask deleted successfully!\n";
    cout<<endl;
}

int main(){
    int choice;
    while(true){
        cout<<"\n==== TO-DO LIST ====\n\n";
        cout<<"1. Add task\n";
        cout<<"2. View task\n";
        cout<<"3. Delete task\n";
        cout<<"4. Exit\n";
        cout<<"Enter your choice: ";
        cin>>choice;
        switch(choice){
            case 1: AddTask();
                break;
            case 2: ViewTask();
                break;
            case 3: DeleteTask();
                break;
            case 4: cout<<"ThankYou for using TO-DO LIST!\n";
                return 0;
            default: cout<<"Invalid choice\n";
        }
    }
    return 0;
}