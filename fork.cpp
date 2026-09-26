#include<iostream>
#include<unistd.h> // fork(),sleep()
using namespace std;
#include<sys/types.h>
int main()
{
    pid_t pid = fork();//program er process create kora
    if(pid < 0)//if process create na hoye thake or RAM full thake
    {
        cerr<<"Fork failed"<<endl;
    }
    else if(pid == 0)//if this is child process
    {
        sleep(1);
        cout<<"Child process | current PID : "<<getpid()<<" | parent PID : "<<getppid()<<endl;
    }
    else
    {
        cout<<"Parent process | current PID : "<<getpid()<<" | child PID : "<<pid<<endl;
    }
}
//getpid() = child tar nijer id janar jonno usue kore
//getppid() = child tar parent er id janar jonno use kore