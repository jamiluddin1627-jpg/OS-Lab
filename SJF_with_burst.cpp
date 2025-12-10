#include <bits/stdc++.h>
using namespace std;
#define MAX 30
//SJF with burst time
int main()
{
    int n, p[MAX], bt[MAX], wt[MAX], tat[MAX];
    float awt = 0, atat = 0;
    cout << "Enter the number of process: " << endl;
    cin >> n;
    cout << "Enter process number: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> p[i];
    }
    cout << "Enter the Burst time: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> bt[i];
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (bt[i] > bt[j])
            {
                swap(bt[i], bt[j]);
                swap(p[i], p[j]);
            }
        }
    }
    cout << "Process\t Burst time \t Waiting time \tTurn aoround Time\n";
    for (int i = 0; i < n; i++)
    {
        wt[i] = 0;
        tat[i] = 0;
        for (int j = 0; j < i; j++)
        {
            wt[i] = wt[i] + bt[j];
        }
        tat[i] = wt[i] + bt[i];
        awt = awt + bt[i];
        atat = atat + tat[i];
        printf("P%d\t %d\t\t %d\t\t %d\t\n", p[i], bt[i], wt[i], tat[i]);
    }
    awt = awt / n;
    atat = atat / n;
    cout << "Average waiting :" << awt << endl;
    cout << "Average Turnaround :" << atat << endl;
    return 0;
}