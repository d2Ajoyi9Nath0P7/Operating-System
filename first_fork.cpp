#include<iostream>
#include<unistd.h>
using namespace std;
int main()
{
    pid_t pid = fork();
    if(pid < 0)
    {
        cerr<<"Process creation failed"<<endl;
        return 1;
    }
    else if(pid == 0)
    {
        cout<<"Hello world\n";
        cout<<"Child process: PID = "<<getpid()<<", Parent PID = "<<getppid()<<endl;
    }
    else
    {
        cout<<"Parent process: PID = "<<getpid()<<", Child PID = "<<pid<<endl;
    }

    return 0;
}