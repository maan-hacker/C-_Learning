#include "../include/Task.h"

int main() {
    Task task1(
        1,
        "Learn C++",
        "Study STL and Object Oriented Programming",
        "High"
    );

    task1.displayTask();

    cout << "\nMarking task as completed...\n";

    task1.markCompleted();
    task1.displayTask();

    return 0;
}