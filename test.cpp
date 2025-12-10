#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout << "Enter the number of process: " << endl;
    cin >> n;
    int p[n], bt[n], pr[n];
    cout << "Enter the process number: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> p[i];
    }
    cout << "Enter the burst time: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> bt[i];
    }
    cout << "Enter the priority: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> pr[i];
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (pr[i] < pr[j])
            {
                swap(bt[j], bt[i]);
                swap(pr[i], pr[j]);
                swap(p[i], p[j]);
            }
        }
    }
    cout << "Process\t Burst Time\t Priority" << endl;
    for (int i = 0; i < n; i++)
    {
        printf("P%d\t %d\t\t %d\t\n", p[i], bt[i], pr[i]);
    }
    return 0;
}