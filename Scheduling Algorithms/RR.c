#include <stdio.h>

typedef struct {
    int id, at, bt, wt, ct, tat, remaining;
} Process;

int askUser();
void getInput(Process*, int);
void roundRobin(Process*, int, int);
void printValues(Process*, int);

int main(){
    int n = askUser();
    Process Processes[n];

    getInput(Processes, n);

    int quantum;
    printf("Enter Time Quantum : ");
    scanf("%d", &quantum);

    roundRobin(Processes, n, quantum);
    printValues(Processes, n);

    return 0;
}

int askUser(){
    int n;
    do {
        printf("Enter the number of processes : ");
        scanf("%d", &n);
    } while(n <= 0);

    return n;
}

void getInput(Process* p, int size){
    for(int i = 0; i < size; i++){
        printf("Enter The Arrival Time of Process %d = ", i + 1);
        scanf("%d", &p[i].at);

        printf("Enter The Burst Time of Process %d = ", i + 1);
        scanf("%d", &p[i].bt);

        p[i].id = i + 1;
        p[i].remaining = p[i].bt;
    }
}

void roundRobin(Process* p, int size, int quantum){
    int currentTime = 0;
    int completed = 0;

    while(completed < size){
        int executed = 0;

        for(int i = 0; i < size; i++){
            if(p[i].at > currentTime || p[i].remaining == 0)
                continue;

            executed = 1;

            if(p[i].remaining > quantum){
                currentTime += quantum;
                p[i].remaining -= quantum;
            }
            else{
                currentTime += p[i].remaining;
                p[i].remaining = 0;

                p[i].ct = currentTime;
                p[i].tat = p[i].ct - p[i].at;
                p[i].wt = p[i].tat - p[i].bt;

                completed++;
            }
        }

        if(!executed)
            currentTime++;
    }
}

void printValues(Process* p, int size){
    float avg_tat = 0, avg_wt = 0;

    printf("\n");
    printf("+----------+-----+-----+-----+------+-----+\n");
    printf("| Process  | AT  | BT  | CT  | TAT  | WT  |\n");
    printf("+----------+-----+-----+-----+------+-----+\n");

    for(int i = 0; i < size; i++){
        printf("| P%-8d| %-3d | %-3d | %-3d | %-4d | %-3d |\n",
               p[i].id, p[i].at, p[i].bt,
               p[i].ct, p[i].tat, p[i].wt);
    }

    printf("+----------+-----+-----+-----+------+-----+\n");

    for(int i = 0; i < size; i++){
        avg_tat += p[i].tat;
        avg_wt += p[i].wt;
    }

    printf("\nAverage Turnaround Time = %.1f\n", avg_tat / size);
    printf("Average Waiting Time = %.1f\n", avg_wt / size);
}