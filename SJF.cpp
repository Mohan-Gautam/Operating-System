#include <stdio.h>

typedef struct {
    int pid;
    int burst;
} process;

void swap(process *a, process *b) {
    process Temp;
    Temp = *a;
    *a = *b;
    *b = Temp;
}

void sort(process p[], int n) {
    int i, j, min;
    for (i = 0; i < n - 1; i++) {
        min = i;
        for (j = i + 1; j < n; j++) {
            if (p[j].burst < p[min].burst)
                min = j;
        }
        swap(&p[i], &p[min]);
    }
}

void calculateTime(process p[], int n, int waiting[], int turnaround[]) {
    int i;
    waiting[0] = 0;
    for (i = 1; i < n; i++) {
        waiting[i] = waiting[i - 1] + p[i - 1].burst;
    }
    for (i = 0; i < n; i++) {
        turnaround[i] = waiting[i] + p[i].burst;
    }
}

void calculateAverage(process p[], int n) {
    int i, waiting[n], turnaround[n];
    int totalwaiting = 0, totalturnaround = 0;
    sort(p, n);
    calculateTime(p, n, waiting, turnaround);
    printf("Process\tBurst\tWaiting\tTurnaround\n");
    for (i = 0; i < n; i++) {
        totalwaiting += waiting[i];
        totalturnaround += turnaround[i];
        printf("%d\t%d\t%d\t%d\n", p[i].pid, p[i].burst, waiting[i], turnaround[i]);
    }
    double averagewaiting= (double)totalwaiting;
    double averageturnaround=(double)totalturnaround;
    printf("\n Average Waiting Time: %f\n",averagewaiting);
    printf("\n Average Turnaround Time: %f\n",averageturnaround);
}

int main() {
    int n, i;
    printf("Enter the number of processes.");
    scanf("%d",&n);
    process p[n];
    printf("Enter burst time");
    for(i=0;i<n;i++){
    	printf("Process %d\n",i+1);
    	p[i].pid=i+1;
    	printf("Burst Time:");
    	scanf("%d",&p[i].burst);
	}
	calculateAverage(p,n);
	return 0;
}


    
    
