# To-Do-List-CPP
A console-based To-Do List application built using C++. This project allows users to manage their daily tasks by adding, viewing, and deleting tasks. It uses file handling to store tasks permanently, so they remain available even after the program is closed.
---
## Features
- Add new tasks
- View all saved tasks
- Delete tasks by take number
- Persistent task storage using file handling
- Menu-driven interface
- Input validation for task deleion
- Beginner-friendly code structure
---
## Technologies used
- C++
- Standard Template Library
  - 'vector'
  - 'string'
- File Handling
  - 'ifstream'
  - 'ofstream'
- VS code
---
## Project Structure
```
To-Do-List-CPP/
│
├── main.cpp
├── task.txt
└── README.md
```
---
## How it works
### 1. Add Task
- Enter a new task.
- The task is strored in 'task.txt'.
- Existing tasks are preserved using append mode.
### 2. View Tasks
- Reads all tasks from the file.
- dispplay them with task numbers.
### 3. Delete task
- Displays all tasks.
- Prompt the user to select a task number.
- Removes the selected task.
- Rewrite the updated task list to file.
---
## Sample Output
```text
==== TO-DO-LIST ====

1. Add Task
2. View Task
3. Delete Task
4. Exit

Enter your choice : 1

Enter the task to add
- Complete DSA Assignment

Task added successfully!
```
Viewing task:
```text
===== YOUR TASKS =====
1. Complete DSA Assignment
2. Upload GitHub Project
3. Practice C++
```
Deleting the task:
```text
Enter task number number to delete: 2
Task deleted successfully!
```
---
## Concepts Practiced
- Functions
- Loops
- Conditional Statements
- File Handling
- Vectors
- Strings
- Menu-Driven Programming
- Input validation
- Basic Data Management
---
## Future Improvement
- Mark tasks as completed
- Edit existing tasks
- Add task priorities
- Add due dates
- Search tasks
- Sort tasks
- Store additional task information using `struct`
- Build a graphical user interface (GUI)
---
## Author
**Anirudha kale**
