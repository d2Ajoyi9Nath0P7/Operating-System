#include <iostream>
#include <unistd.h>

using namespace std;

int main() {
    cout << "=== SYSTEM CALL: FORK DEMO ===" << endl;

    pid_t pid = fork();

    if (pid < 0) {
        cerr << "Fork failed!" << endl;
        return 1;
    } 
    else if (pid == 0) {
        cout << "[CHILD] Hello! I am the Child Process. My PID is: " << getpid() << endl;
    } 
    else {
        cout << "[PARENT] Hello! I am the Parent Process. My PID is: " << getpid() 
             << " and my Child's PID is: " << pid << endl;
    }

    return 0;
}

