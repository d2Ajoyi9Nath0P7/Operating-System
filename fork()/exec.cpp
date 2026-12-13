#include<iostream>
#include<unistd.h>  //fork() execlp()
#include<sys/wait.h> //wait()
using namespace std;
int main()
{
    cout<<"parent process start : "<<getpid()<<"\n";

    pid_t pid = fork();
    if(pid < 0)
    {
        cout<<"Fork not created!";
        return 1;
    }
    else if(pid == 0)
    {
        cout<<"Child process : "<<getpid()<<"\n";
        cout << "[Child] এখন execlp() দিয়ে 'ls -l' রান করব..."<<"\n";

        execlp("ls", "ls", "-l", NULL);
        
        cerr << "[Error] execlp ব্যর্থ হয়েছে!\n";
        return 1;
    }
    else
    {
        // Parent Process
        // চাইল্ড প্রসেস (ls কমান্ড) শেষ হওয়া পর্যন্ত ওয়েট করবে
        wait(NULL);
        cout << "\n[Parent] চাইল্ডের কাজ শেষ! প্যারেন্ট আবার কন্ট্রোল পেল (PID: " << getpid() << ")\n";
    }
}