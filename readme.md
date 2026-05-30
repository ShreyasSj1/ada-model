# Task Scheduling System Using Priority Queue

## 1. Project Title

**Task Scheduling System Using Priority Queue**

---

## 2. Objective

The objective of this project is to simulate the scheduling component of an operating system. The system manages multiple processes with different priorities and schedules them efficiently for execution.

The scheduler always selects the process with the highest priority (lowest priority number) and executes it first, ensuring efficient CPU utilization and reduced waiting time.

---

## 3. Problem Statement

In an operating system, multiple processes may arrive simultaneously with different execution requirements and priorities. Some processes are critical system tasks while others are normal user tasks.

The challenge is to determine which process should be executed next while maintaining fairness and efficiency.

This project implements a Task Scheduling System using a Priority Queue concept where processes are executed according to their priority.

---

## 4. Data Structure Used

### Priority Queue

A Priority Queue is used to manage the waiting processes.

* Lower priority value indicates higher importance.
* Processes with higher priority are executed first.
* The queue is maintained in sorted order based on priority.

### Process Structure

Each process contains:

* Process ID (PID)
* Burst Time
* Priority

Example:

| PID | Burst Time | Priority |
| --- | ---------- | -------- |
| P1  | 5          | 3        |
| P2  | 4          | 1        |
| P3  | 2          | 2        |

Execution Order:

P2 → P3 → P1

---

## 5. Features

* Add a new process
* View all waiting processes
* Execute highest-priority process
* View completed processes
* Menu-driven interface
* Dynamic scheduling simulation

---

## 6. Algorithm

1. Start the program.
2. Create an empty ready queue.
3. Accept process details from the user.
4. Insert the process into the queue.
5. Sort the queue based on priority.
6. When execution is requested:
   * Select the first process in the queue.
   * Execute it.
   * Move it to the completed list.
7. Repeat until the user exits.
8. Stop.

---

## 7. Time Complexity

| Operation                | Complexity  |
| ------------------------ | ----------- |
| Add Process              | O(n log n)* |
| View Queue               | O(n)        |
| Execute Process          | O(n)        |
| View Completed Processes | O(n)        |

*In this implementation sorting is used after insertion.

---

## 8. Sample Input

Add the following processes:

Process 1

PID: P1
Burst Time: 5
Priority: 3

Process 2

PID: P2
Burst Time: 4
Priority: 1

Process 3

PID: P3
Burst Time: 2
Priority: 2

Process 4

PID: P4
Burst Time: 6
Priority: 4

---

## 9. Sample Output

Ready Queue:

PID Burst Time Priority

P2 4 1
P3 2 2
P1 5 3
P4 6 4

Execution Sequence:

Executing P2...

Executing P3...

Executing P1...

Executing P4...

Completed Processes:

P2
P3
P1
P4

---

## 10. Applications

* Operating System Process Scheduling
* CPU Task Management
* Cloud Computing Task Scheduling
* Printer Job Scheduling
* Server Request Handling
* Real-Time Systems

---

## 11. Advantages

* Simple implementation
* Efficient scheduling decisions
* Better CPU utilization
* Supports priority-based execution
* Easy to understand and demonstrate

---

## 12. Future Enhancements

* Heap-based Priority Queue implementation
* Arrival Time support
* Round Robin Scheduling
* Shortest Job First (SJF)
* Gantt Chart Visualization
* Real-time process monitoring

---

## 13. Conclusion

The Task Scheduling System successfully demonstrates how an operating system schedules processes based on priority. By using a Priority Queue, the scheduler efficiently selects the most important process for execution, improving system performance and resource utilization. This project provides a practical understanding of scheduling concepts and priority-based process management.
