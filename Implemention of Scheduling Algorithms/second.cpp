//problem : using fork system code to new process create kora
#include<iostream>
#include<unistd.h> // fork(),sleep(),getpid(),getppid()
using namespace std;
#include<sys/types.h>
int main()
{
    pid_t pid = fork();//current process k clone kore new process create kora

    if(pid<0)
    {
        cerr<<"Fork failed"<<endl;
    }
    else if(pid == 0)//parent process er child process create kora hoise
    {
        sleep(1);
        cout<<"Child process : "<<getpid()<<" | Parent process : "<<getppid()<<endl;
    }
    else
    {
        cout<<"Parent process : "<<getpid()<<endl;
    }
}