
#include <stdio.h>
#include <string.h>

struct Expense {
    char title[40];
    char category[20];
    float amount;
    int day;
};

struct Category {
    char name[20];
    float budget;
    float spent;
};

int main() {

    struct Expense e[100];
    struct Category c[20];

    int n = 4;
    int count = 0;
    int choice, i, found, day;
    float amount;

    // Default categories
    strcpy(c[0].name, "Food");
    strcpy(c[1].name, "Transport");
    strcpy(c[2].name, "Study");
    strcpy(c[3].name, "Personal");

    // Enter budgets
    for(i = 0; i < n; i++) {
        c[i].spent = 0;

        printf("Enter budget for %s: ", c[i].name);
        scanf("%f", &c[i].budget);
    }

    do {

        printf("\n--- EXPENSE TRACKER ---\n");
        printf("1. Add Category\n");
        printf("2. Add Expense\n");
        printf("3. Display Report\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:

                if(n == 20) {
                    printf("Category limit reached!\n");
                    break;
                }

                printf("Enter category name: ");
                scanf("%19s", c[n].name);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(strcmp(c[i].name, c[n].name) == 0) {
                        found = 1;
                    }
                }

                if(found == 1) {
                    printf("Category already exists!\n");
                }
                else {
                    printf("Enter budget: ");
                    scanf("%f", &c[n].budget);

                    if(c[n].budget < 0) {
                        printf("Invalid budget!\n");
                    }
                    else {
                        c[n].spent = 0;
                        n++;
                        printf("Category added!\n");
                    }
                }

                break;


            case 2:

                if(count == 100) {
                    printf("Expense limit reached!\n");
                    break;
                }

                printf("Enter expense title: ");
                scanf(" %39[^\n]", e[count].title);

                printf("\nAvailable Categories:\n");

                for(i = 0; i < n; i++) {
                    printf("%s\n", c[i].name);
                }

                printf("Enter category: ");
                scanf("%19s", e[count].category);

                found = -1;

                for(i = 0; i < n; i++) {
                    if(strcmp(c[i].name, e[count].category) == 0) {
                        found = i;
                    }
                }

                if(found == -1) {
                    printf("Category not found!\n");
                    break;
                }

                printf("Enter amount: ");
                scanf("%f", &amount);

                if(amount <= 0) {
                    printf("Invalid amount!\n");
                    break;
                }

                printf("Enter day: ");
                scanf("%d", &day);

                if(day < 1 || day > 31) {
                    printf("Invalid day!\n");
                    break;
                }

                e[count].amount = amount;
                e[count].day = day;

                c[found].spent = c[found].spent + amount;

                count++;

                printf("Expense added successfully!\n");

                if(c[found].spent > c[found].budget) {
                    printf("Budget exceeded!\n");
                }
                else if(c[found].spent >= c[found].budget * 0.8) {
                    printf("Warning! Budget is almost finished.\n");
                }

                break;


            case 3:

                printf("\n--- BUDGET REPORT ---\n");

                for(i = 0; i < n; i++) {

                    printf("\nCategory: %s\n", c[i].name);
                    printf("Budget: Rs. %.2f\n", c[i].budget);
                    printf("Spent: Rs. %.2f\n", c[i].spent);

                    printf("Remaining: Rs. %.2f\n",
                           c[i].budget - c[i].spent);

                    if(c[i].spent > c[i].budget) {
                        printf("Status: Budget Exceeded!\n");
                    }
                    else if(c[i].spent >= c[i].budget * 0.8) {
                        printf("Status: Approaching Limit!\n");
                    }
                    else {
                        printf("Status: Within Budget\n");
                    }
                }

                break;


            case 4:

                printf("Thank you for using Expense Tracker!\n");
                break;


            default:

                printf("Invalid choice!\n");

        }

    } while(choice != 4);

    return 0;
}
