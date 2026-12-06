#include <stdio.h>
#define MAX 100   // maximum number of students 

// function to show the main menu
void menu() {
    printf("\n=== Student Competition Management System ===\n");
    printf("1- Add new student\n");
    printf("2- Show students list\n");
    printf("3- Calculate average score\n");
    printf("4- Show students with score above limit\n");
    printf("5- Exit\n");
}

// helper function to pause the program until user presses Enter
void waitForEnter() {
    printf("\nPress Enter to continue...");
    while (getchar() != '\n');  // wait for Enter key
}

int main() {

    int studentID[MAX];   // array to store student IDs
    float score[MAX];     // array to store scores
    int status[MAX];      // array to store pass/fail (1=pass,0=fail)

    int count = 0;        // how many students are registered
    int choice;           // variable to store menu choice

    while (1) {   // main program loop

        menu();   // show menu
        printf("Enter your choice: ");
        scanf("%d", &choice);       // read user choice
        while (getchar() != '\n');  // clear input buffer to avoid skipping next inputs

     // ----------------- Add new student -----------------
        if (choice == 1) {

            if (count >= MAX) {   // check if we reached max students
                printf("List is full!\n");
                waitForEnter();   // wait before going back to menu
        } else {

            printf("Enter student ID: ");
            scanf("%d", &studentID[count]);
            while (getchar() != '\n');  // clean buffer

            printf("Enter score (0 to 20): ");
            scanf("%f", &score[count]);
            while (getchar() != '\n');  // clean buffer

            printf("Enter status (1=pass, 0=fail): ");
            scanf("%d", &status[count]);
            while (getchar() != '\n');  // clean buffer

            count++;   // increase student count
            printf("Student added successfully!\n");
            waitForEnter();  // pause so user can read confirmation
    }
}

// ----------------- Show all students -----------------
else if (choice == 2) {

    if (count == 0) {
        printf("No students registered yet.\n");
        waitForEnter();
} else {
    printf("\nID   Score   Status\n");
    printf("--------------------\n");
    for (int i = 0; i < count; i++) {
        printf("%d   %.2f   ", studentID[i], score[i]);
        if (status[i] == 1)
            printf("Pass\n");
        else
            printf("Fail\n");
        }
        waitForEnter();  // pause after displaying list
    }
}

// ----------------- Calculate average -----------------
else if (choice == 3) {

    if (count == 0) {
        printf("No students to calculate average.\n");
    } else {
        float sum = 0;
        for (int i = 0; i < count; i++)
            sum += score[i];   // sum up all scores

        printf("Average score: %.2f\n", sum / count);
    }
    waitForEnter();  // pause so user can see average
}

// ----------------- Show students above a limit -----------------
else if (choice == 4) {

    if (count == 0) {
        printf("Student list is empty.\n");
        waitForEnter();
    } else {
        float limit;
        int found = 0;   // flag if any student above limit is found

        printf("Enter minimum score: ");
        scanf("%f", &limit);
        while (getchar() != '\n');  // clean buffer

        for (int i = 0; i < count; i++) {
            if (score[i] > limit) {
                printf("ID: %d  Score: %.2f  ", studentID[i], score[i]);
                if (status[i] == 1)
                    printf("Pass\n");
                else
                    printf("Fail\n");
                found = 1;
    }
}

if (!found)
    printf("No student found with score above %.2f\n", limit);

waitForEnter();  // pause so user can see results
    }
}

// ----------------- Exit program -----------------
else if (choice == 5) {
    printf("Exiting program... Bye!\n");
    break;   // break the loop to exit
}

// ----------------- Invalid choice -----------------
else {
    printf("Invalid choice! Try again.\n");
    waitForEnter();  // pause before showing menu again
    }
}

return 0;
}