#include <stdio.h>

typedef struct {
    int id, at, bt, wt, ct, tat, complete;
}Process;

int askUser();
void getInput(Process*, int);
int minIndex(Process*, int, int);
void shortestJobFirst(Process*, int);
void printValues(Process*, int);

int main(){
  int n = askUser();
  Process Processes[n];
  getInput(Processes, n);
  shortestJobFirst(Processes, n);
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
      p[i].complete = 0;
  }
}

int minIndex(Process* p, int size, int currentTime)
{
    int index = -1;
    for(int i = 0; i < size; i++)
    {
        if(p[i].at > currentTime || p[i].complete)
            continue;

        if(index == -1){
           index = i;
        }

        else if(p[i].bt < p[index].bt){
            index = i;
        }

        else if(p[i].bt == p[index].bt && p[i].at < p[index].at){
            index = i;
        }
    }

    return index;
}

void shortestJobFirst(Process* p, int size)
{
    int currentTime = 0;
    int completed = 0;

    while(completed < size)
    {
        int index = minIndex(p, size, currentTime);

        if(index == -1)
        {
            currentTime++;
            continue;
        }

        currentTime += p[index].bt;

        p[index].ct = currentTime;

        p[index].tat = p[index].ct - p[index].at;

        p[index].wt = p[index].tat - p[index].bt;

        p[index].complete = 1;

        completed++;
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
               p[i].id,
               p[i].at,
               p[i].bt,
               p[i].ct,
               p[i].tat,
               p[i].wt);
    }

    printf("+----------+-----+-----+-----+------+-----+\n");

    for(int i = 0; i < size; i++){
      avg_tat += p[i].tat;
      avg_wt += p[i].wt;
    }

    printf("\nAverage Turnaround Time = %.1f\n",avg_tat / size);
    printf("Average Waiting Time = %.1f\n",avg_wt / size);
}
