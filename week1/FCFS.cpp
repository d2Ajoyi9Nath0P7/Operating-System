//Completion Time(CT) : Process finish time
//Turn Around Time(TAT) : CT - AT
//Waiting Time(WT) : TAT - BT
#include<bits/stdc++.h>
using namespace std;

struct Process
{
    int id;
    int arrival_time;     // first time process er jonno CPU request kora hoise
    int burst_time;       // CPU er jonno process er execution time
    int completion_time;  // process er execution sesh hoar time
    int turn_around_time; // CT - AT
    int waiting_time;     // TAT - BT
    int response_time;    // first time process gets CPU = first time it gets scheduled - arrival time
};

bool cmp(Process a,Process b)
{
    return a.arrival_time < b.arrival_time;
}
void printGanttChart(vector<Process>& p) 
{
    cout<<"==============Gantt Chart:==========================="<<endl;
   
    cout << "|";
    for (int i = 0; i < p.size(); i++)
    {
        cout << "  P" << p[i].id << "   |";
    }
    cout << "\n";
   
    cout << " ";
    for (int i = 0; i < p.size(); i++)
    {
        cout << "----------";
    }
    cout << "-\n";
   int start_time = (p[0].arrival_time > 0) ? p[0].arrival_time : 0;
   cout << "Start time: " << start_time << endl;

   for (int i = 0; i < p.size(); i++)
   {
       if (p[i].completion_time < 10)
       {
           cout << "       " << p[i].completion_time;
       }
       else
       {
           cout<<"      " << p[i].completion_time;
       }
   }
   cout << "\n\n====================================================\n";
}
int main()
{
    cout<<"FCFS Scheduling Algorithm"<<endl;
    int n;
    cin>>n;
    vector<Process> p(n);
    for(int i = 0 ; i < n ; i++)
    {
        cin>>p[i].id>>p[i].arrival_time>>p[i].burst_time;
    }
    sort(p.begin(), p.end(), cmp);

    int current_time = 0;
    for (int i = 0; i < n; i++)
    {
        // process ashar age cpu faka thakle
        if (p[i].arrival_time > current_time)
        {
            // cpu faka chilo taile
            current_time = p[i].arrival_time;
        }
        p[i].completion_time = current_time + p[i].burst_time;
        current_time = p[i].completion_time; // 4
    }

    // turn around time
    // Waiting Time
    float total_turn_around_time = 0;
    float total_waiting_time = 0;
    for (int i = 0; i < n; i++)
    {
        p[i].turn_around_time = p[i].completion_time - p[i].arrival_time;
        p[i].waiting_time = p[i].turn_around_time - p[i].burst_time;
        p[i].response_time = p[i].waiting_time;

        total_turn_around_time += p[i].turn_around_time;
        total_waiting_time += p[i].waiting_time;
    }

    printGanttChart(p);

    cout << "\nPID\tAT\tBT\tCT\tTAT\tWT\tRT\n";
    cout << "----------------------------------------------------\n";
    for (int i = 0; i < n; i++)
    {
            cout << "P" << p[i].id << "\t"<< p[i].arrival_time << "\t"<< p[i].burst_time << "\t"<< p[i].completion_time << "\t"<< p[i].turn_around_time << "\t"<< p[i].waiting_time<<"\t"<<p[i].response_time << "\n";
    }
    cout << "----------------------------------------------------\n";
    cout << "Average Turnaround Time = " << total_turn_around_time / n << " ms\n";
    cout << "Average Waiting Time     = " << total_waiting_time / n << " ms\n";
}