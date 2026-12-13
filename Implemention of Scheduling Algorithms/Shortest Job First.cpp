//Shortest time e jey ache ore ageh chere dewa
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
    int remaining_time;

    int response_time = -1;
    int response_time;    // first time process gets CPU = first time it gets scheduled - arrival time
    bool is_complete = false;
};

int main()
{
    cout<<"SJF Scheduling Algorithm"<<endl;

    int n;
    cout << "Enter total number of processes: ";
    cin>>n;
    vector<Process>p(n);
    for(int i = 0 ; i < n ; i++)
    {
        p[i].id = i + 1;
        cin>>p[i].arrival_time>>p[i].burst_time;
    }

    int currentTime = 0;
    double totalTurnAroundTime = 0,totalWaitingTime = 0;
    int complete = 0;

    while(complete != n)
    {
        int min_index = -1;
        int min_bt = INT_MAX;
        
        for(int i = 0 ; i < n ; i++)
        {
            if(p[i].arrival_time <= currentTime && !p[i].is_complete)
            {
                if(p[i].burst_time < min_bt)
                {
                    min_bt = p[i].burst_time;//6
                    min_index = i;//4
                }
                else if (p[i].burst_time == min_bt)
                {
                    // tie break
                    if (p[i].arrival_time < p[min_index].arrival_time)
                    {
                        min_index = i;
                    }
                }
            }

            if(min_index == -1)
            {
                currentTime++;
            }
            else
            {
                p[min_index].completion_time = currentTime + p[min_index].burst_time;//0 + 6
                currentTime = p[min_index].completion_time;

                p[min_index].turn_around_time = p[min_index].completion_time - p[min_index].arrival_time;
                p[min_index].waiting_time = p[min_index].turn_around_time - p[min_index].burst_time;

                p[min_index].is_complete = true;
                complete++;

                totalTurnAroundTime += p[min_index].turn_around_time;
                totalWaitingTime += p[min_index].waiting_time;
            }
        }
    }
}