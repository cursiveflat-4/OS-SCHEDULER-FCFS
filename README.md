# OS Scheduler – FCFS Scheduling Algorithm (C)

## Project Overview
This project is a **CPU Scheduling Simulator** implemented in **C**, based on the **First Come First Serve (FCFS)** scheduling algorithm.
It takes process details as input and calculates **Waiting Time** and **Turnaround Time** for each process, along with their averages.

This project demonstrates understanding of:
- Process scheduling
- Structs and arrays in C
- Sorting algorithms
- Time calculation logic used in operating systems

## Scheduling Algorithm Used
### First Come First Serve (FCFS)
- Processes are executed **in the order they arrive**
- Simple and non-preemptive
- Easy to implement but may cause longer waiting times

## Input Description
The program asks the user to enter:

1. **Number of processes**
2. For each process:
   - Arrival Time
   - Burst Time (CPU time required)

### Example Input:

Enter number of processes: 3
Enter arrival time of P1: 0
Enter burst time of P1: 5
Enter arrival time of P2: 1
Enter burst time of P2: 3
Enter arrival time of P3: 2
Enter burst time of P3: 8

## Output Description
The program displays a table containing:

| PID | Arrival Time | Burst Time | Waiting Time | Turnaround Time |
|-----|-------------|-----------|--------------|-----------------|

It also prints:
- **Average Waiting Time**
- **Average Turnaround Time**

## How It Works
1. Process data is stored using a `struct`
2. Processes are sorted based on **arrival time**
3. CPU time is calculated sequentially
4. Waiting time is computed as:
Waiting Time = Current Time − Arrival Time
5. Turnaround time is computed as:
Turnaround Time = Waiting Time + Burst Time
6. Averages are calculated after processing all tasks

## Technologies Used
- Language: **C**
- Compiler: **CS50 IDE / GCC**
- Editor: **VS Code**

## How to Run
Compile and run using:
make main
./main

## Project Structure

os_scheduler/
│
├── main.c
└── README.md

## 🧾 Author
Created by SOUMITR SARAN
For academic and learning purposes.
