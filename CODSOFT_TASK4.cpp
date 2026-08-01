#include <stdio.h>
#include <string.h>

char tasks[100][100];
int count = 0;

void addTask() {
    printf("Enter task: ");
    getchar();
    fgets(tasks[count], 100, stdin);
    count++;
}

void viewTasks() {
    printf("\nTasks:\n");
    for(int i=0;i<count;i++) {
        printf("%d. %s", i+1, tasks[i]);
    }
}

void deleteTask() {
    int n;
    printf("Enter task number to delete: ");
    scanf("%d", &n);

    for(int i=n-1;i<count-1;i++) {
        strcpy(tasks[i], tasks[i+1]);
    }
    count--;
}

int main() {
    int choice;

    while(1) {
        printf("\n1. Add Task\n2. View Tasks\n3. Delete Task\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: addTask(); break;
            case 2: viewTasks(); break;
            case 3: deleteTask(); break;
            case 4: return 0;
            default: printf("Invalid choice\n");
        }
    }
}
