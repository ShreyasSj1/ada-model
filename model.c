#include <stdio.h>
#include <string.h>

#define MAX 100

struct Process {
    char pid[20];
    int burstTime;
    int priority;
};

struct Process readyQueue[MAX];
struct Process completed[MAX];

int count = 0;
int completedCount = 0;

// Sort queue based on priority (lower number = higher priority)
void sortQueue() {
    int i, j;
    struct Process temp;

    for(i = 0; i < count - 1; i++) {
        for(j = 0; j < count - i - 1; j++) {
            if(readyQueue[j].priority > readyQueue[j + 1].priority) {
                temp = readyQueue[j];
                readyQueue[j] = readyQueue[j + 1];
                readyQueue[j + 1] = temp;
            }
        }
    }
}

void addProcess() {
    if(count >= MAX) {
        printf("Queue Full!\n");
        return;
    }

    printf("Enter Process ID: ");
    scanf("%s", readyQueue[count].pid);

    printf("Enter Burst Time: ");
    scanf("%d", &readyQueue[count].burstTime);

    printf("Enter Priority (Lower Number = Higher Priority): ");
    scanf("%d", &readyQueue[count].priority);

    count++;

    sortQueue();

    printf("\nProcess Added Successfully!\n");
}

void viewQueue() {
    int i;

    if(count == 0) {
        printf("\nNo Processes in Ready Queue.\n");
        return;
    }

    printf("\nReady Queue:\n");
    printf("PID\tBurst\tPriority\n");

    for(i = 0; i < count; i++) {
        printf("%s\t%d\t%d\n",
               readyQueue[i].pid,
               readyQueue[i].burstTime,
               readyQueue[i].priority);
    }
}

void executeProcess() {
    int i;

    if(count == 0) {
        printf("\nNo Process Available.\n");
        return;
    }

    struct Process current = readyQueue[0];

    printf("\nExecuting Process...\n");
    printf("PID: %s\n", current.pid);
    printf("Burst Time: %d\n", current.burstTime);
    printf("Priority: %d\n", current.priority);

    completed[completedCount++] = current;

    // Shift remaining processes
    for(i = 0; i < count - 1; i++) {
        readyQueue[i] = readyQueue[i + 1];
    }

    count--;

    printf("\nProcess Completed Successfully!\n");
}

void viewCompleted() {
    int i;

    if(completedCount == 0) {
        printf("\nNo Completed Processes.\n");
        return;
    }

    printf("\nCompleted Processes:\n");
    printf("PID\tBurst\tPriority\n");

    for(i = 0; i < completedCount; i++) {
        printf("%s\t%d\t%d\n",
               completed[i].pid,
               completed[i].burstTime,
               completed[i].priority);
    }
}

int main() {
    int choice;

    do {
        printf("\n===== TASK SCHEDULING SYSTEM =====\n");
        printf("1. Add Process\n");
        printf("2. View Ready Queue\n");
        printf("3. Execute Highest Priority Process\n");
        printf("4. View Completed Processes\n");
        printf("5. Exit\n");
        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                addProcess();
                break;

            case 2:
                viewQueue();
                break;

            case 3:
                executeProcess();
                break;

            case 4:
                viewCompleted();
                break;

            case 5:
                printf("\nExiting Scheduler...\n");
                break;

            default:
                printf("\nInvalid Choice!\n");
        }

    } while(choice != 5);

    return 0;
}