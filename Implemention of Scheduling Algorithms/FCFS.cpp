//Completion Time(CT) : Process finish time
//Turn Around Time(TAT) : CT - AT
//Waiting Time(WT) : TAT - BT
#include<bits/stdc++.h>
using namespace std;

struct Process
{
    int id;
    int at;
    int bt;
    int ct;
    int tat;
    int wt;
};

bool compareArrival(Process &a, Process &b)
{
    return a.at < b.at;
}
void solve()
{
    cout << "FCFS Algorithm : Non-Preemptive Algorithm";
    int n;
    cout << "Enter number of process : ";
    cin >> n;
    vector<Process> p(n);
    cout << "Enter arrival time and burst time of each process : ";
    for (int i = 0; i < n; i++)
    {
        p[i].id = i + 1;
        cout << "Process id : " << p[i].id << " AT    BT";
        cin >> p[i].at >> p[i].bt;
    }
    sort(p.begin(), p.end(), compareArrival);
    int currentTime = 0;
    int totalTurnAroundTime = 0;
    int totalWatingTime = 0;
    for (int i = 0; i < n; i++)
    {
        // idle CPU
        if (currentTime < p[i].at)
        {
            currentTime = p[i].at;
        }
        p[i].ct = currentTime + p[i].bt;
        currentTime = p[i].ct;
        p[i].tat = p[i].ct - p[i].at;
        p[i].wt = p[i].tat - p[i].bt;
        totalTurnAroundTime += p[i].tat;
        totalWatingTime += p[i].wt;
    }

    cout << "\n--------------------------------------------------\n";
    cout << "Process\tAT\tBT\tCT\tTAT\tWT\n";
    cout << "--------------------------------------------------\n";

    for (int i = 0; i < n; i++)
    {
        cout << "P" << p[i].id << "\t" << p[i].at << "\t" << p[i].bt << "\t"
             << p[i].ct << "\t"
             << p[i].tat << "\t"
             << p[i].wt << "\n";
    }

    cout << "--------------------------------------------------\n";
    cout << fixed << setprecision(2);
    cout << "\nAverage Turnaround Time = " << (double)totalTurnAroundTime / n << "\n";
    cout << "\nAverage Waiting Time = " << (double)totalWatingTime / n << "\n";
}

int main()
{
    solve();
}