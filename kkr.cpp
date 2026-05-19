#include <stdio.h>
#include <string.h>

#define MAX 100

char tasks[MAX][100];
int completed[MAX];
int count = 0;

void addTask() {
    if(count < MAX) {
        printf("Enter task: ");
        getchar();
        fgets(tasks[count], 100, stdin);

        tasks[count][strcspn(tasks[count], "\n")] = 0;

        completed[count] = 0;
        count++;

        printf("Task added successfully!\n");
    }
    else {
        printf("Task list is full!\n");
    }
}

void viewTasks() {
    if(count == 0) {
        printf("No tasks available.\n");
        return;
    }

    printf("\n----- TO DO LIST -----\n");

    for(int i = 0; i < count; i++) {
        printf("%d. %s ", i + 1, tasks[i]);

        if(completed[i] == 1)
            printf("[Completed]\n");
        else
            printf("[Pending]\n");
    }
}

void markCompleted() {
    int n;

    viewTasks();

    printf("Enter task number to mark as completed: ");
    scanf("%d", &n);

    if(n >= 1 && n <= count) {
        completed[n - 1] = 1;
        printf("Task marked as completed!\n");
    }
    else {
        printf("Invalid task number!\n");
    }
}

void removeTask() {
    int n;

    viewTasks();

    printf("Enter task number to remove: ");
    scanf("%d", &n);

    if(n >= 1 && n <= count) {

        for(int i = n - 1; i < count - 1; i++) {
            strcpy(tasks[i], tasks[i + 1]);
            completed[i] = completed[i + 1];
        }

        count--;

        printf("Task removed successfully!\n");
    }
    else {
        printf("Invalid task number!\n");
    }
}

int main() {
    int choice;

    while(1) {

        printf("\n===== TO DO LIST MENU =====\n");
        printf("1. Add Task\n");
        printf("2. View Tasks\n");
        printf("3. Mark Task as Completed\n");
        printf("4. Remove Task\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                addTask();
                break;

            case 2:
                viewTasks();
                break;

            case 3:
                markCompleted();
                break;

            case 4:
                removeTask();
                break;

            case 5:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}