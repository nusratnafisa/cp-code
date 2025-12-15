#include <stdio.h>
#include <string.h>


struct Student
{
    char name[50];
    int age;
    int studentID;
    char course[50];
    double GPA;
    double totalFees;
};


void StudentInfo(const struct Student student)
{
    printf("Name: %s\n", student.name);
    printf("Age: %d\n", student.age);
    printf("Student ID: %d\n", student.studentID);
    printf("Course: %s\n", student.course);
    printf("GPA: %.2f\n", student.GPA);
    printf("Total Fees: $%.2f\n", student.totalFees);
}


void TuitionFee(struct Student *student, double amount)
{
    student->totalFees -= amount;
    printf("Paid $%.2f tuition fee. Updated total fees: $%.2f\n", amount, student->totalFees);
}


void addTuitionFee(struct Student *student, double amount)
{
    student->totalFees += amount;
    printf("Added $%.2f to the tuition fee. Updated total fees: $%.2f\n", amount, student->totalFees);
}


void wStudentFile(const struct Student student, FILE *file)
{
    fprintf(file, "%s %d %d %s %.2f %.2f\n", student.name, student.age, student.studentID, student.course, student.GPA, student.totalFees);
}


void readStudentFromFile(struct Student *student, FILE *file)
{
    fscanf(file, "%s %d %d %s %lf %lf", student->name, &student->age, &student->studentID, student->course, &student->GPA, &student->totalFees);
}

int main()
{

    const int maxStudents = 3;}
    struct Student students[maxStudents];


    FILE *file = fopen("students.txt", "r");
    if (file != NULL)
    {
        for (int i = 0; i < maxStudents; i++)
        {
            if (feof(file)) break;
            readStudentFromFile(&students[i], file);
        }
        fclose(file);
    }

    int choice;
    while (1)
    {
        printf("Menu:\n");
        printf("0. Exit\n");
        printf("1. Show student information\n");
        printf("4. Pay tuition fee\n");
        printf("5. Add tuition fee\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 0)
        {

            file = fopen("students.txt", "w");
            if (file != NULL)
            {
                for (int i = 0; i < maxStudents; i++)
                {
                    wStudentFile(students[i], file);
                }
                fclose(file);
            }
            break;
        }
        else if (choice == 1)
        {

            int studentIndex;
            printf("Enter student index (0, 1, 2, etc.): ");
            scanf("%d", &studentIndex);
            if (studentIndex >= 0 && studentIndex < maxStudents)
            {
                StudentInfo(students[studentIndex]);
            }
            else
            {
                printf("Invalid student index.\n");
            }
        }
        else if (choice == 4)
        {

            int studentIndex;
            double amount;
            printf("Enter student index (0, 1, 2, etc.): ");
            scanf("%d", &studentIndex);
            if (studentIndex >= 0 && studentIndex < maxStudents)
            {
                printf("Enter the amount to pay: $");
                scanf("%lf", &amount);
                TuitionFee(&students[studentIndex], amount);
            }
            else
            {
                printf("Invalid student index.\n");
            }
        }
        else if (choice == 5)
        {

            int studentIndex;
            double amount;
            printf("Enter student index (0, 1, 2, etc.): ");
            scanf("%d", &studentIndex);
            if (studentIndex >= 0 && studentIndex < maxStudents)
            {
                printf("Enter the amount to add: $");
                scanf("%lf", &amount);
                addTuitionFee(&students[studentIndex], amount);
            }
            else
            {
                printf("Invalid student index.\n");
            }
        }
        else
        {
            printf("Invalid choice. Please enter a valid option.\n");
        }
    }

    return 0;
}
