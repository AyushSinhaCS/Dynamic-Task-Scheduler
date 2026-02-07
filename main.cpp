#include <iostream>
#include "TaskScheduler.h"

using namespace std;

int main() {
    TaskScheduler scheduler;

    scheduler.addTask(1, "Complete Report", 5);
    scheduler.addTask(2, "Fix Production Bug", 10);
    scheduler.addTask(3, "Team Meeting", 3);

    cout << "\nNext Task Executed:\n";
    scheduler.executeTask();

    cout << "\nUpdating Priority...\n";
    scheduler.updatePriority(3, 12);

    cout << "\nNext Task Executed:\n";
    scheduler.executeTask();

    return 0;
}
