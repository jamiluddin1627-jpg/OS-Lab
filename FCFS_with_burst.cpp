#include <bits/stdc++.h>
using namespace std;
#define MAX 30
// take arrival time of all processes as 0
int main()
{
    int n, p[MAX], bt[MAX], wt[MAX], tat[MAX], at[MAX], ct[MAX];
    float awt = 0, atat = 0;
    cout << "Enter the number of processes: ";
    cin >> n;
    cout << "Enter process number: ";
    for (int i = 0; i < n; i++)
    {
        cin >> p[i];
    }
    cout << "Enter the Arrival time: ";
    for (int i = 0; i < n; i++)
    {
        cin >> at[i];
    }

    cout << "Enter the Burst time: ";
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
                swap(p[i], p[j]);
                swap(bt[i], bt[j]);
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
    cout << "Average waiting Time: " << awt << endl;
    cout << "Average Turnaround Time: " << atat << endl;
    return 0;
}
