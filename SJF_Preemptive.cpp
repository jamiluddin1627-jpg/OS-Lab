#include <bits/stdc++.h>
using namespace std;
//SJF preemptive
int main()
{
    int n;
    cout << "Enter No of process: " << endl;
    cin >> n;

    int p[n], at[n], bt[n], ct[n], tat[n], wt[n], rt[n], finished[n] = {0};
    float awt = 0, atat = 0;

    cout << "Enter process No: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> p[i];
    }

    cout << "Enter arrival time: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> at[i];
    }

    cout << "Enter burst time: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> bt[i];
        rt[i] = bt[i];  
    }

    int complete = 0, t = 0, minm = INT_MAX;
    int shortest = 0, finish_time;
    bool check = false;

    cout << "Process\t Burst time \t Arrival Time \t Completion Time \t Waiting time \t Turnaround Time\n";

     
    while (complete != n)
    {
        
        for (int j = 0; j < n; j++)
        {
            if ((at[j] <= t) && (rt[j] < minm) && rt[j] > 0)
            {
                minm = rt[j];
                shortest = j;
                check = true;
            }
        }

        if (check == false)
        {
            t++;
            continue;
        }
        rt[shortest]--;
        minm = rt[shortest];
        if (minm == 0)
            minm = INT_MAX;

        
        if (rt[shortest] == 0)
        {
            complete++;
            check = false;
            finish_time = t + 1;
            wt[shortest] = finish_time - bt[shortest] - at[shortest];
            if (wt[shortest] < 0)
                wt[shortest] = 0;
            tat[shortest] = finish_time - at[shortest];
            ct[shortest] = finish_time;
            awt += wt[shortest];
            atat += tat[shortest];
            printf("P%d\t %d\t\t %d\t\t\t %d\t\t\t %d\t\t %d\t\n", p[shortest], bt[shortest], at[shortest], ct[shortest], wt[shortest], tat[shortest]);
        }
        t++;
    }

    awt /= n;
    atat /= n;
    cout << "Average waiting: " << awt << endl;
    cout << "Average Turnaround: " << atat << endl;

    return 0;
}
