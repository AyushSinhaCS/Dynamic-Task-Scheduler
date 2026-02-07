#ifndef TASKSCHEDULER_H
#define TASKSCHEDULER_H

#include <iostream>
#include <queue>
#include <unordered_map>
#include <list>

using namespace std;

struct Task {
    int id;
    string name;
    int priority;

    Task(int i, string n, int p) : id(i), name(n), priority(p) {}
};

struct Compare {
    bool operator()(Task* a, Task* b) {
        return a->priority < b->priority; // Max Heap
    }
};

class TaskScheduler {
private:
    priority_queue<Task*, vector<Task*>, Compare> maxHeap;
    unordered_map<int, Task*> taskMap;
    list<Task*> taskList; // Linked List

public:
    void addTask(int id, string name, int priority);
    void executeTask();
    void updatePriority(int id, int newPriority);
};

#endif
