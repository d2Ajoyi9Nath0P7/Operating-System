#include<iostream>
#include<unistd.h>

using namespace std;
int main()
{
     cout<<"===System Call : FORK DEMO ==="<<endl;

	pid_t pid = fork();//operating sytem er kernel 3 ta kaj kore
	//1. create a new process
	//2. copy the parent process
	//3. return the pid of the child process

	if(pid < 0)
	{
	    cerr<<"Fork Failed"<<endl;
	}
	else if(pid == 0)
	{
        cout<<"Child : I'm child process.My PID is "<<getpid()<<" and my parent's PID is "<<getppid()<<endl;
    }
	else
	{
	    cerr<<"Hello,I'm the parent process.My PID is "<<getpid()<<" and my child's PID is : "<<pid<<endl;
    }
	return 0;
}