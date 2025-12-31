// OS Scheduler Simulator(FCFS)
// Author: Soumiitr Saran
// Descrription :
// This program simulates the First come First Serve(FCFS)
// CPU Scheduling algorithm and calculates waiting time and turnaround time for each process

#include<cs50.h>
#include<stdio.h>

// Structure to store all details of a process
typedef struct
{
      int pid;          // Process ID
      int arrival;      // Arrival time
      int burst;        // Burst time(CPU time needed)
      int waiting;       //Waiting time
      int turnaround;   // Turnaround time
} Process;

// Sorts processes based on arrival time
// This ensures FCFS scheduling order
void sort_by_arrival(Process p[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (p[i].arrival > p[j].arrival)
            {
                Process temp = p[i];
                p[i] = p[j];
                p[j] = temp;

            }

        }

    }

}

// Main function : takes input, performs FCFS scheduling ,
// calculates waiting and turnaround times, and prints results
int main(void)
{

  int current_time = 0;  // Tracks current
  float total_wt = 0;   // Total waiting
  float total_tat = 0;  // Total turnaround time

    int n = get_int("Enter number of processes: ");

    Process p[n];

    // Taking input for each process
    for(int i = 0; i < n; i++)
    {
    p[i].pid = i + 1;           //Assign process ID

    p[i].arrival = get_int("Enter arrival time of P%d: ", p[i].pid);

    p[i].burst = get_int("Enter burst time of P%d: ", p[i].pid);
    }


sort_by_arrival(p, n);

for (int i = 0; i < n; i++)
{
    // If CPU is idle, move current time to process arrvial
    if ( current_time < p[i].arrival)
    {
        current_time = p[i].arrival;
    }
    // Waiting time= current time - arrival time
    p[i].waiting = current_time - p[i].arrival;
    // Turnaround time = waiting time + burst time
    p[i].turnaround = p[i].waiting + p[i].burst;
    //Cpu executes the process
    current_time += p[i].burst;

    total_wt += p[i].waiting;
    total_tat += p[i].turnaround;
}
  // Display process details in tabular form
  printf("\nPID\taT,tBt\tWt\tTAT\n");
  for (int i= 0; i < n; i++)
  {
    printf("%d\t%d\t%d\t%d\t%d\n",
        p[i].pid,
        p[i].arrival,
        p[i].burst,
        p[i].waiting,
        p[i].turnaround);
  }
  // Display average waiting and turnaround times
  printf("\nAverage Waiting Time = %.2f", total_wt / (float)n);
  printf("\nAverage Turnaround time = %.2f\n", total_tat / (float)n);

  return 0;
}
