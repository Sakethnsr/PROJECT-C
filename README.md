Expense Tracker Using C – Project Description

1. Introduction

The Expense Tracker is a simple project developed using the C programming language.
The main purpose of this project is to help users manage their daily expenses and maintain their budget.
It allows users to record their expenses, create different categories, and check how much money they have spent and how much money is remaining.

2. Main Features

- Add Category: Users can create new expense categories and set a budget limit for each category.
- Add Expense: Users can enter the expense title, category, amount, and day.
- Budget Management: The program maintains a separate budget for each category.
- Expense Calculation: It automatically calculates the total amount spent in each category.
- Budget Warning: It displays a warning when spending reaches 80% of the budget or exceeds the budget.
- Display Report: Users can view the total budget, amount spent, remaining amount, and budget status.
- Exit: Users can exit the program whenever they want.

3. Categories

The program initially provides four default categories:

1. Food
2. Transport
3. Study
4. Personal

Users can also add new categories according to their needs.

4. C Programming Concepts Used

- Structures (struct): Used to store expense details and category information.
- Arrays: Used to store multiple expenses and categories.
- String Functions: strcpy() is used to copy category names, and strcmp() is used to compare category names.
- For Loop: Used to display categories and calculate information.
- Do-While Loop: Used to display the menu repeatedly until the user exits.
- Switch Statement: Used to perform different operations based on the user's choice.
- If-Else Statements: Used to check conditions, validate inputs, and display budget warnings.
- Functions like printf() and scanf(): Used to display information and get input from the user.

5. Working of the Project

First, the program asks the user to enter the budget for the four default categories. After entering the budgets, it displays a menu with four options.

The user can select an option depending on their requirement. When an expense is added, the program checks the category and updates the total spending.
When the user selects the report option, it displays all category details along with the remaining budget and spending status.

The menu continues to appear until the user selects the Exit option.

6. Advantages

- Helps users manage their daily expenses.
- Makes budget tracking easier.
- Helps avoid unnecessary spending.
- Provides separate budget details for different categories.
- Displays warnings when the budget limit is reached.
- Easy to use and understand.

7. Limitations

- The program stores a maximum of 100 expenses.
- It supports a maximum of 20 categories.
- Data is not saved permanently after closing the program.
- It does not generate monthly or yearly reports.

SAMPLE INPUT:::
Enter budget for Food: 3000
Enter budget for Transport: 2000
Enter budget for Study: 1500
Enter budget for Personal: 2500

--- EXPENSE TRACKER ---
1. Add Category
2. Add Expense
3. Display Report
4. Exit

Enter your choice: 2

Enter expense title: Lunch

Available Categories:
Food
Transport
Study
Personal

Enter category: Food
Enter amount: 500
Enter day: 10

Enter your choice: 2

Enter expense title: Bus Ticket

Available Categories:
Food
Transport
Study
Personal

Enter category: Transport
Enter amount: 300
Enter day: 11

Enter your choice: 1

Enter category name: Shopping
Enter budget: 1000

Enter your choice: 2

Enter expense title: Clothes

Available Categories:
Food
Transport
Study
Personal
Shopping

Enter category: Shopping
Enter amount: 900
Enter day: 12

Enter your choice: 3

Enter your choice: 4

SAMPLE OUTPUT::::
Enter budget for Food: 3000
Enter budget for Transport: 2000
Enter budget for Study: 1500
Enter budget for Personal: 2500

--- EXPENSE TRACKER ---
1. Add Category
2. Add Expense
3. Display Report
4. Exit

Enter your choice: 2
Enter expense title: Lunch

Available Categories:
Food
Transport
Study
Personal

Enter category: Food
Enter amount: 500
Enter day: 10

Expense added successfully!

--- EXPENSE TRACKER ---
1. Add Category
2. Add Expense
3. Display Report
4. Exit

Enter your choice: 2
Enter expense title: Bus Ticket

Available Categories:
Food
Transport
Study
Personal

Enter category: Transport
Enter amount: 300
Enter day: 11

Expense added successfully!

--- EXPENSE TRACKER ---
1. Add Category
2. Add Expense
3. Display Report
4. Exit

Enter your choice: 1
Enter category name: Shopping
Enter budget: 1000

Category added!

--- EXPENSE TRACKER ---
1. Add Category
2. Add Expense
3. Display Report
4. Exit

Enter your choice: 2
Enter expense title: Clothes

Available Categories:
Food
Transport
Study
Personal
Shopping

Enter category: Shopping
Enter amount: 900
Enter day: 12

Expense added successfully!
Warning! Budget is almost finished.

--- EXPENSE TRACKER ---
1. Add Category
2. Add Expense
3. Display Report
4. Exit

Enter your choice: 3

--- BUDGET REPORT ---

Category: Food
Budget: Rs. 3000.00
Spent: Rs. 500.00
Remaining: Rs. 2500.00
Status: Within Budget

Category: Transport
Budget: Rs. 2000.00
Spent: Rs. 300.00
Remaining: Rs. 1700.00
Status: Within Budget

Category: Study
Budget: Rs. 1500.00
Spent: Rs. 0.00
Remaining: Rs. 1500.00
Status: Within Budget

Category: Personal
Budget: Rs. 2500.00
Spent: Rs. 0.00
Remaining: Rs. 2500.00
Status: Within Budget

Category: Shopping
Budget: Rs. 1000.00
Spent: Rs. 900.00
Remaining: Rs. 100.00
Status: Approaching Limit!

--- EXPENSE TRACKER ---
1. Add Category
2. Add Expense
3. Display Report
4. Exit

Enter your choice: 4

Thank you for using Expense Tracker!


8. Conclusion

The Expense Tracker project is useful for managing daily expenses and controlling personal spending. 
It allows users to set budgets, record expenses, and check their remaining balance.
Through this project, we learned how to use important C programming concepts such as structures, arrays, loops,
conditional statements, and string functions to develop a simple real-life application.
