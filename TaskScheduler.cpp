#include "TaskScheduler.h"

void TaskScheduler::addTask(int id, string name, int priority) {
    Task* newTask = new Task(id, name, priority);

    maxHeap.push(newTask);          // O(log N)
    taskMap[id] = newTask;          // O(1)
    taskList.push_back(newTask);    // O(1)

    cout << "Task Added: " << name << endl;
}

void TaskScheduler::executeTask() {
    if(maxHeap.empty()) {
        cout << "No tasks available.\n";
        return;
    }

    Task* top = maxHeap.top();
    maxHeap.pop();

    cout << "Executing: " << top->name 
         << " (Priority " << top->priority << ")\n";

    taskMap.erase(top->id);
    taskList.remove(top);

    delete top;
}

void TaskScheduler::updatePriority(int id, int newPriority) {

    if(taskMap.find(id) == taskMap.end()) {
        cout << "Task not found.\n";
        return;
    }

    Task* task = taskMap[id];
    task->priority = newPriority;

    // rebuild heap (simple approach for interview project)
    priority_queue<Task*, vector<Task*>, Compare> newHeap;

    for(auto t : taskList)
        newHeap.push(t);

    maxHeap = move(newHeap);

    cout << "Priority Updated.\n";
}
