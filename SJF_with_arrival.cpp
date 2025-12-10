#include <bits/stdc++.h>
using namespace std;
//SJF with arrival or without arrival
int main()
{
    int n, p[10], at[10], bt[10], ct[10], tat[10], wt[10];
    float awt = 0, atat = 0;
    cout << "Enter No of process: " << endl;
    cin >> n;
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
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (at[i] > at[j])
            {
                swap(at[i], at[j]);
                swap(bt[i], bt[j]);
                swap(p[i], p[j]);
            }
        }
    }
    for (int i = 1; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (bt[i] > bt[j])
            {
                swap(bt[i], bt[j]);
                swap(at[i], at[j]);
                swap(p[i], p[j]);
            }
        }
    }
    cout << "Process\t Burst time \t Arrival Time \t Completion Time \t Waiting time \t Turnaround Time\n";
    ct[0] = at[0] + bt[0];
    tat[0] = ct[0] - at[0];
    wt[0] = tat[0] - bt[0];
    awt = wt[0];
    atat = tat[0];
    printf("P%d\t %d\t\t %d\t\t\t %d\t\t\t %d\t\t %d\t\n", p[0], bt[0], at[0], ct[0], wt[0], tat[0]);
    for (int i = 1; i < n; i++)
    {
        ct[i] = ct[i - 1] + bt[i];
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];
        awt += wt[i];
        atat += tat[i];
        printf("P%d\t %d\t\t %d\t\t\t %d\t\t\t %d\t\t %d\t\n", p[i], bt[i], at[i], ct[i], wt[i], tat[i]);
    }
    awt /= n;
    atat /= n;
    cout << "Average waiting: " << awt << endl;
    cout << "Average Turnaround: " << atat << endl;

    return 0;
}