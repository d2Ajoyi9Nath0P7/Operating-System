#include<iostream>
#include<chrono>
#include<thread>
using namespace std;
void Spin(int seconds)
{
    auto start = chrono::steady_clock::now(); //current time
    while(true)
    {
        auto now = chrono::steady_clock::now();
        auto elapsed = chrono::duration_cast<chrono::seconds>(now - start).count();
        if (elapsed >= seconds){
            break;
        }
    }
}

int main(int argc,char* argv[])
{
    if(argc != 2)
    {
        cerr<<"Usage:cpu<string>\n";
        return 1;
    }
    string str = argv[1];
    while(true)
    {
        Spin(1);
        cout<<str<<"\n";
    }
    return 0;
}