#include <stdio.h>
#include <string.h>

#define MAX_COURSES 50
#define MAX_STUDENTS 20
#define MAX_FACULTY 10
#define MAX_ADMINS 5
#define MAX_REGISTERED 20
#define MAX_COMPLETED 50


 //  STRUCTURES

struct student
{
    char id[20];
    char password[20];
    char name[100];
    char semester[30];
    int registered[MAX_REGISTERED];
    int registeredCount;
    int completed[MAX_COMPLETED];
    int completedCount;
    float grades[MAX_COMPLETED];
};

struct faculty
{
    char id[20];
    char password[20];
    char name[100];
    char department[50];
};

struct admin
{
    char id[20];
    char password[20];
    char name[100];
};

struct Course
{
    char code[20];
    char name[100];
    float credit;
    char prerequisite[100];
    int day;
    int start;
    int end;
};

 //  GLOBAL DATA

struct Course courses[MAX_COURSES] =
{
    {"ENG 102", "English Composition", 3, "None", 0, 0, 0},
    {"MAT 116", "Precalculus", 3, "None", 0, 0, 0},
    {"EEE 154", "CEE 110", 1, "None", 0, 0, 0},
    {"CSE 115", "Introduction to Programming Language", 4, "None", 0, 0, 0},
    {"ENG 103", "Intermediate Composition", 3, "ENG 102", 0, 0, 0},
    {"MAT 120", "Calculus I", 3, "MAT 116", 0, 0, 0},
    {"MAT 125", "Calculus II", 3, "MAT 120", 0, 0, 0},
    {"CSE 173", "Discrete Mathematics", 3, "MAT 116, CSE 115", 0, 0, 0},
    {"ENG 111", "Public Speaking", 3, "ENG 102", 0, 0, 0},
    {"MAT 130", "Calculus III", 3, "MAT 125", 0, 0, 0},
    {"PHY 107", "General Physics I + CL", 4, "MAT 120", 0, 0, 0},
    {"CSE 215", "Database Systems + CL", 4, "CSE 115", 0, 0, 0},
    {"PHI 104", "Introduction to Philosophy", 3, "None", 0, 0, 0},
    {"MAT 250", "Linear Algebra", 3, "MAT 120", 0, 0, 0},
    {"PHY 108", "General Physics II + CL", 4, "PHY 107", 0, 0, 0},
    {"CSE 225", "Data Structures + IL", 3, "CSE 115", 0, 0, 0},
    {"BEN 205", "Bengali", 3, "None", 0, 0, 0},
    {"MAT 350", "Differential Equations", 3, "MAT 130", 0, 0, 0},
    {"CSE 231", "Digital Logic Design + IL", 3, "CSE 115", 0, 0, 0},
    {"EEE 141", "Electrical Circuits + CL", 4, "None", 0, 0, 0},
    {"HIS 102", "History", 3, "None", 0, 0, 0},
    {"MAT 361", "Probability and Statistics", 3, "MAT 125", 0, 0, 0},
    {"CSE 299", "Junior Design", 1, "CSE 225", 0, 0, 0},
    {"HIS 103", "History", 3, "HIS 102", 0, 0, 0},
    {"CHE 101", "General Chemistry + CL", 4, "None", 0, 0, 0},
    {"EEE 111", "Electrical Engineering + CL", 4, "None", 0, 0, 0},
    {"CSE 332", "Computer Architecture", 3, "CSE 231", 0, 0, 0},
    {"POL 101", "Political Science", 3, "None", 0, 0, 0},
    {"CSE 311", "Algorithms + IL", 3, "CSE 225", 0, 0, 0},
    {"CSE 323", "Operating Systems", 3, "CSE 225", 0, 0, 0},
    {"CSE 373", "Computer Networks", 3, "CSE 225", 0, 0, 0},
    {"ECO 101", "Economics", 3, "None", 0, 0, 0},
    {"BIO 103", "Biology + CL", 4, "None", 0, 0, 0},
    {"CSE 327", "Software Engineering", 3, "CSE 225", 0, 0, 0},
    {"CSE 331", "Microprocessors + IL", 3, "CSE 231", 0, 0, 0},
    {"SOC 101", "Sociology", 3, "None", 0, 0, 0},
    {"EEE 452", "Electronics", 3, "EEE 141", 0, 0, 0},
    {"CSE 425", "Computer Graphics", 3, "CSE 225", 0, 0, 0},
    {"ELECT 1", "CSE Elective 1", 3, "CSE 225", 0, 0, 0},
    {"ELECT 2", "CSE Elective 2", 3, "CSE 225", 0, 0, 0},
    {"CSE 499A", "Senior Project A", 1.5, "CSE 299", 0, 0, 0},
    {"ELECT 3", "CSE Elective 3", 3, "CSE 225", 0, 0, 0},
    {"OPEN ELECT", "Open Elective", 3, "None", 0, 0, 0},
    {"CSE 499B", "Senior Project B", 1.5, "CSE 499A", 0, 0, 0}
};

int courseCount = 44;

struct student students[MAX_STUDENTS];
int studentCount = 1;

struct faculty facultyMembers[MAX_FACULTY];
int facultyCount = 1;

struct admin admins[MAX_ADMINS];
int adminCount = 1;


 //  FUNCTION DECLARATIONS

/* General */
void clearInput();
void pauseScreen();

/* Course */
void courseCatalog();
void searchCourse();

/* Student */
void studentLogin();
void studentMenu(int index);
void studentProfile(int index);
void registerCourse(int index);
void registeredCourses(int index);
void dropCourse(int index);
void calculateCredits(int index);
void checkPrerequisite(int index);
void addCompletedCourse(int index);
void scheduleManagement(int index);
void calculateGPA(int index);
int prerequisiteCompleted(int studentIndex, int courseIndex);

/* Faculty */
void facultyLogin();
void facultyMenu(int index);
void viewEnrolledStudents();
void viewStudentInformation();
void enterGrades();

/* Admin */
void adminLogin();
void adminMenu(int index);
void addCourse();
void removeCourse();
void viewAllStudents();
void addStudent();
void searchStudent();
void systemInformation();

/* Login */
void loginSystem();

 //  GENERAL FUNCTIONS

void clearInput()
{
    int c;

    while ((c = getchar()) != '\n' && c != EOF){}
}

void pauseScreen()
{
    printf("\nPress Enter to continue...");
    getchar();
}

 //  COURSE CATALOG

void courseCatalog()
{
    int i;

    printf("\n");
    printf("================================================================================\n");
    printf("                              COURSE CATALOG\n");
    printf("================================================================================\n");

    printf("%-4s %-15s %-50s %-6s\n","No.", "Code", "Course Name", "Credit");

    printf("--------------------------------------------------------------------------------\n");

    for (i = 0; i < courseCount; i++)
    {
        printf("%-4d %-15s %-50s %-6.1f\n",i + 1,courses[i].code,courses[i].name,courses[i].credit);
    }

    printf("================================================================================\n");
}

 //  SEARCH COURSE

void searchCourse()
{
    char search[80];

    int i;
    int found = 0;

    printf("\nEnter course code or name: ");

    fgets(search, sizeof(search), stdin);

    search[strcspn(search, "\n")] = '\0';

    for (i = 0; i < courseCount; i++)
    {
        if (strstr(courses[i].code, search) != NULL || strstr(courses[i].name, search) != NULL)
        {
            printf("\nCourse Found\n");
            printf("Code         : %s\n", courses[i].code);
            printf("Name         : %s\n", courses[i].name);
            printf("Credit       : %.1f\n", courses[i].credit);
            printf("Prerequisite : %s\n", courses[i].prerequisite);

            found = 1;
        }
    }

    if (found == 0)
    {
        printf("\nCourse not found.\n");
    }
}

 //  PREREQUISITE

int prerequisiteCompleted(int studentIndex, int courseIndex)
{
    char prerequisite[100];
    char *token;
    int i;
    int found;

    if (strcmp(courses[courseIndex].prerequisite, "None") == 0)
    {
        return 1;
    }

    strcpy(prerequisite,courses[courseIndex].prerequisite);

    token = strtok(prerequisite, ",");

    while (token != NULL)
    {
        while (*token == ' ')
        {
            token++;
        }

        found = 0;

        for (i = 0;i < students[studentIndex].completedCount;i++)
        {
            int completedIndex =students[studentIndex].completed[i];

            if (strcmp(courses[completedIndex].code,token) == 0)
            {
                found = 1;
                break;
            }
        }

        if (found == 0)
        {
            return 0;
        }

        token = strtok(NULL, ",");
    }

    return 1;
}



 //  REGISTER COURSE

void registerCourse(int index)
{
    int choice;
    int courseIndex;
    int i;
    float totalCredit = 0;

    if (students[index].registeredCount >= MAX_REGISTERED)
    {
        printf("\nYou cannot register for more courses.\n");
        return;
    }

    courseCatalog();

    printf("\nEnter course number: ");

    if (scanf("%d", &choice) != 1)
    {
        clearInput();

        printf("\nInvalid input.\n");

        return;
    }

    clearInput();

    if (choice < 1 || choice > courseCount)
    {
        printf("\nInvalid course number.\n");
        return;
    }

    courseIndex = choice - 1;

    // Duplicate check

    for (i = 0;i < students[index].registeredCount;i++)
    {
        if (students[index].registered[i] == courseIndex)
        {
            printf("\nYou are already registered for this course.\n");
            return;
        }
    }

    // Completed course check

    for (i = 0;i < students[index].completedCount;i++)
    {
        if (students[index].completed[i] == courseIndex)
        {
            printf("\nYou have already completed this course.\n");
            return;
        }
    }

    // Prerequisite

    if (prerequisiteCompleted(index, courseIndex) == 0)
    {
        printf("\nPrerequisite not completed.\n");
        printf("Required: %s\n",courses[courseIndex].prerequisite);

        return;
    }

    // Calculate current credits

    for (i = 0;i < students[index].registeredCount;i++)
    {
        totalCredit +=courses[students[index].registered[i]].credit;
    }

    // 18 credit limit

    if (totalCredit + courses[courseIndex].credit > 18)
    {
        printf("\nRegistration failed.\n");
        printf("Current credits : %.1f\n",totalCredit);
        printf("Course credit   : %.1f\n",courses[courseIndex].credit);
        printf("Maximum credit limit is 18.\n");

        return;
    }

    // Register

    students[index].registered[students[index].registeredCount] = courseIndex;
    students[index].registeredCount++;
    printf("\nCourse registered successfully!\n");
    printf("Course : %s\n",courses[courseIndex].code);
    printf("Credit : %.1f\n",courses[courseIndex].credit);
}

  // REGISTERED COURSES

void registeredCourses(int index)
{
    int i;
    int courseIndex;

    if (students[index].registeredCount == 0)
    {
        printf("\nNo courses registered.\n");

        return;
    }

    printf("\n=============================================\n");
    printf("             REGISTERED COURSES\n");
    printf("=============================================\n");

    for (i = 0;i < students[index].registeredCount;i++)
    {
        courseIndex = students[index].registered[i];

        printf("%d. %s - %s - %.1f credits\n",i + 1,courses[courseIndex].code,courses[courseIndex].name,courses[courseIndex].credit);
    }
}

 //  DROP COURSE

void dropCourse(int index)
{
    int choice;
    int i;

    if (students[index].registeredCount == 0)
    {
        printf("\nNo registered courses.\n");

        return;
    }

    registeredCourses(index);

    printf("\nEnter course number to drop: ");

    if (scanf("%d", &choice) != 1)
    {
        clearInput();
        printf("\nInvalid input.\n");

        return;
    }

    clearInput();

    if (choice < 1 || choice > students[index].registeredCount)
    {
        printf("\nInvalid choice.\n");
        return;
    }

    choice--;

    for (i = choice;i < students[index].registeredCount - 1;i++)
    {
        students[index].registered[i] = students[index].registered[i + 1];
    }

    students[index].registeredCount--;

    printf("\nCourse dropped successfully.\n");
}

 //  CALCULATE CREDITS

void calculateCredits(int index)
{
    int i;
    float total = 0;

    for (i = 0;i < students[index].registeredCount;i++)
    {
        total += courses[students[index].registered[i]].credit;
    }

    printf("\nTotal Registered Credits = %.1f\n",total);
}

 //  CHECK PREREQUISITE

void checkPrerequisite(int index)
{
    int choice;
    courseCatalog();

    printf("\nEnter course number: ");

    if (scanf("%d", &choice) != 1)
    {
        clearInput();
        printf("\nInvalid input.\n");
        return;
    }

    clearInput();

    if (choice < 1 || choice > courseCount)
    {
        printf("\nInvalid course number.\n");
        return;
    }

    choice--;

    printf("\nCourse       : %s\n",courses[choice].code);
    printf("Name         : %s\n",courses[choice].name);
    printf("Prerequisite : %s\n",courses[choice].prerequisite);

    if (prerequisiteCompleted(index, choice))
    {
        printf("\nPrerequisite completed.\n");
    }
    else
    {
        printf("\nPrerequisite NOT completed.\n");
    }
}

 //  ADD COMPLETED COURSE

void addCompletedCourse(int index)
{
    int choice;
    int courseIndex;
    int i;

    courseCatalog();

    printf("\nEnter completed course number: ");

    if (scanf("%d", &choice) != 1)
    {
        clearInput();
        printf("\nInvalid input.\n");

        return;
    }

    clearInput();

    if (choice < 1 || choice > courseCount)
    {
        printf("\nInvalid course number.\n");

        return;
    }

    courseIndex = choice - 1;

    for (i = 0;i < students[index].completedCount;i++)
    {
        if (students[index].completed[i] == courseIndex)
        {
            printf("\nCourse already completed.\n");

            return;
        }
    }

    if (students[index].completedCount >= MAX_COMPLETED)
    {
        printf("\nCompleted course list is full.\n");

        return;
    }

    students[index].completed[students[index].completedCount] = courseIndex;
    students[index].grades[students[index].completedCount] = -1;
    students[index].completedCount++;

    printf("\nCourse added to completed list.\n");
}

 //  SCHEDULE

void scheduleManagement(int index)
{
    int i;
    int day;
    int start;
    int end;
    int conflict = 0;

    if (students[index].registeredCount == 0)
    {
        printf("\nNo registered courses.\n");

        return;
    }

    for (i = 0;i < students[index].registeredCount;i++)
    {
        int courseIndex = students[index].registered[i];

        printf("\n%s - %s\n",courses[courseIndex].code,courses[courseIndex].name);
        printf("Day (1=Sat 2=Sun 3=Mon 4=Tue 5=Wed 6=Thu): ");

        if (scanf("%d", &day) != 1)
        {
            clearInput();

            printf("Invalid input.\n");

            return;
        }

        printf("Start hour: ");

        if (scanf("%d", &start) != 1)
        {
            clearInput();

            printf("Invalid input.\n");

            return;
        }

        printf("End hour: ");

        if (scanf("%d", &end) != 1)
        {
            clearInput();

            printf("Invalid input.\n");

            return;
        }

        if (day < 1 || day > 6 || start < 0 || start > 23 || end < 0 || end > 23 || start >= end)
        {
            printf("\nInvalid schedule.\n");

            return;
        }

        courses[courseIndex].day = day;
        courses[courseIndex].start = start;
        courses[courseIndex].end = end;
    }

    clearInput();

    // Conflict check

    for (i = 0;i < students[index].registeredCount;i++)
    {
        int j;

        for (j = i + 1;j < students[index].registeredCount;j++)
        {
            int first = students[index].registered[i];
            int second = students[index].registered[j];

            if (courses[first].day == courses[second].day && courses[first].start < courses[second].end && courses[second].start < courses[first].end)
            {
                printf("\nSchedule conflict:\n");
                printf("%s conflicts with %s\n",courses[first].code,courses[second].code);

                conflict = 1;
            }
        }
    }

    if (conflict == 0)
    {
        printf("\nNo schedule conflicts.\n");
    }

    printf("\n============== SCHEDULE ==============\n");

    for (i = 0;i < students[index].registeredCount;i++)
    {
        int courseIndex = students[index].registered[i];

        printf("%s : Day %d | %d:00 - %d:00\n",courses[courseIndex].code,courses[courseIndex].day,courses[courseIndex].start,courses[courseIndex].end);
    }
}

 //  GPA

void calculateGPA(int index)
{
    int i;
    float grade;
    float totalPoints = 0;
    float totalCredits = 0;

    if (students[index].registeredCount == 0)
    {
        printf("\nNo registered courses.\n");

        return;
    }

    for (i = 0;i < students[index].registeredCount;i++)
    {
        int courseIndex = students[index].registered[i];

        printf("\n%s - %s\n",courses[courseIndex].code,courses[courseIndex].name);
        printf("Enter grade point (0.00 - 4.00): ");

        if (scanf("%f", &grade) != 1)
        {
            clearInput();

            printf("Invalid input.\n");
            i--;
            continue;
        }

        if (grade < 0 || grade > 4)
        {
            printf("Invalid grade. Enter again.\n");
            i--;

            continue;
        }

        totalPoints += grade * courses[courseIndex].credit;

        totalCredits += courses[courseIndex].credit;
    }

    clearInput();

    printf("\n=============================================\n");
    printf("                 GPA RESULT\n");
    printf("=============================================\n");

    printf("Total Credits : %.1f\n",totalCredits);
    printf("Total Points  : %.2f\n",totalPoints);
    printf("GPA           : %.2f\n",totalPoints / totalCredits);
}

 //  STUDENT PROFILE

void studentProfile(int index)
{
    printf("\n=============================================\n");
    printf("              STUDENT PROFILE\n");
    printf("=============================================\n");

    printf("Student ID : %s\n",students[index].id);
    printf("Name       : %s\n",students[index].name);
    printf("Semester   : %s\n",students[index].semester);
}

 //  STUDENT MENU

void studentMenu(int index)
{
    int choice;

    do
    {
        printf("\n=============================================\n");
        printf("                STUDENT MENU\n");
        printf("=============================================\n");
        printf("1.  Course Catalog\n");
        printf("2.  Search Course\n");
        printf("3.  Register Course\n");
        printf("4.  Drop Course\n");
        printf("5.  Registered Courses\n");
        printf("6.  Calculate Credits\n");
        printf("7.  Check Prerequisite\n");
        printf("8.  Course Schedule\n");
        printf("9.  Add Completed Course\n");
        printf("10. Calculate GPA\n");
        printf("11. Student Profile\n");
        printf("0.  Logout\n");
        printf("\nEnter choice: ");

        if (scanf("%d", &choice) != 1)
        {
            clearInput();
            printf("\nInvalid input.\n");
            continue;
        }

        clearInput();

        switch(choice)
        {
            case 1:
                courseCatalog();
                pauseScreen();
                break;

            case 2:
                searchCourse();
                pauseScreen();
                break;

            case 3:
                registerCourse(index);
                pauseScreen();
                break;

            case 4:
                dropCourse(index);
                pauseScreen();
                break;

            case 5:
                registeredCourses(index);
                pauseScreen();
                break;

            case 6:
                calculateCredits(index);
                pauseScreen();
                break;

            case 7:
                checkPrerequisite(index);
                pauseScreen();
                break;

            case 8:
                scheduleManagement(index);
                pauseScreen();
                break;

            case 9:
                addCompletedCourse(index);
                pauseScreen();
                break;

            case 10:
                calculateGPA(index);
                pauseScreen();
                break;

            case 11:
                studentProfile(index);
                pauseScreen();
                break;

            case 0:
                printf("\nLogging out...\n");
                break;

            default:
                printf("\nInvalid choice.\n");
        }

    } while(choice != 0);
}

 //   FACULTY SECTION


// Faculty Login

void facultyLogin()
{
    char id[20];
    char password[20];
    int i;
    int found = -1;

    printf("\n========== FACULTY LOGIN ==========\n");

    printf("Enter Faculty ID: ");
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = '\0';

    printf("Enter Password: ");

    fgets(password, sizeof(password), stdin);
    password[strcspn(password, "\n")] = '\0';

    for (i = 0;i < facultyCount;i++)
    {
        if (strcmp(id, facultyMembers[i].id) == 0 &&
            strcmp(password, facultyMembers[i].password) == 0)
        {
            found = i;

            break;
        }
    }

    if (found != -1)
    {
        printf("\nLogin successful!\n");
        printf("Welcome, %s!\n",facultyMembers[found].name);
        facultyMenu(found);
    }
    else
    {
        printf("\nInvalid Faculty ID or Password.\n");
    }
}


// Faculty Menu

void facultyMenu(int index)
{
    int choice;
    do
    {
        printf("\n=============================================\n");
        printf("                 FACULTY MENU\n");
        printf("=============================================\n");
        printf("1. Course Catalog\n");
        printf("2. View Enrolled Students\n");
        printf("3. View Student Information\n");
        printf("4. Enter Student Grades\n");
        printf("5. Faculty Profile\n");
        printf("0. Logout\n");

        printf("\nEnter choice: ");

        if (scanf("%d", &choice) != 1)
        {
            clearInput();
            printf("\nInvalid input.\n");

            continue;
        }

        clearInput();

        switch(choice)
        {
            case 1:
                courseCatalog();
                pauseScreen();
                break;

            case 2:
                viewEnrolledStudents();
                pauseScreen();
                break;

            case 3:
                viewStudentInformation();
                pauseScreen();
                break;

            case 4:
                enterGrades();
                pauseScreen();
                break;

            case 5:

                printf("\n=============================================\n");
                printf("                 FACULTY PROFILE\n");
                printf("=============================================\n");

                printf("Faculty ID : %s\n",facultyMembers[index].id);
                printf("Name       : %s\n",facultyMembers[index].name);
                printf("Department : %s\n",facultyMembers[index].department);

                pauseScreen();

                break;

            case 0:
                printf("\nLogging out...\n");
                break;

            default:
                printf("\nInvalid choice.\n");
        }

    } while(choice != 0);
}


// View Enrolled Students

void viewEnrolledStudents()
{
    int courseChoice;
    int courseIndex;
    int i;
    int j;
    int found = 0;
    courseCatalog();

    printf("\nEnter course number: ");

    if (scanf("%d", &courseChoice) != 1)
    {
        clearInput();
        printf("\nInvalid input.\n");
        return;
    }

    clearInput();


    if (courseChoice < 1 || courseChoice > courseCount)
    {
        printf("\nInvalid course number.\n");
        return;
    }

    courseIndex = courseChoice - 1;

    printf("\nStudents enrolled in %s:\n",courses[courseIndex].code);

    for (i = 0; i < studentCount; i++)
    {
        for (j = 0;j < students[i].registeredCount;j++)
        {
            if (students[i].registered[j] == courseIndex)
            {
                printf("\nStudent ID : %s",students[i].id);
                printf("\nName       : %s\n",students[i].name);
                found = 1;
            }
        }
    }

    if (found == 0)
    {
        printf("\nNo students enrolled in this course.\n");
    }
}


// View Student Information

void viewStudentInformation()
{
    char id[20];
    int i;
    int found = -1;

    printf("\nEnter Student ID: ");
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = '\0';

    for (i = 0;i < studentCount;i++)
    {
        if (strcmp(id, students[i].id) == 0)
        {
            found = i;

            break;
        }
    }

    if (found == -1)
    {
        printf("\nStudent not found.\n");

        return;
    }

    printf("\n=============================================\n");
    printf("             STUDENT INFORMATION\n");
    printf("=============================================\n");

    printf("ID       : %s\n",students[found].id);
    printf("Name     : %s\n",students[found].name);
    printf("Semester : %s\n",students[found].semester);
    printf("Registered Courses : %d\n",students[found].registeredCount);
    printf("Completed Courses  : %d\n",students[found].completedCount);
}

// Enter Grades

void enterGrades()
{
    char id[20];
    int studentIndex = -1;
    int i;
    float grade;

    printf("\nEnter Student ID: ");
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = '\0';

    for (i = 0;i < studentCount;i++)
    {
        if (strcmp(id, students[i].id) == 0)
        {
            studentIndex = i;

            break;
        }
    }

    if (studentIndex == -1)
    {
        printf("\nStudent not found.\n");
        return;
    }

    if (students[studentIndex].completedCount == 0)
    {
        printf("\nNo completed courses found.\n");
        return;
    }

    printf("\nCompleted Courses:\n");

    for (i = 0;i < students[studentIndex].completedCount;i++)
    {
        int courseIndex = students[studentIndex].completed[i];

        printf("%d. %s - %s\n",i + 1,courses[courseIndex].code,courses[courseIndex].name);
    }

    printf("\nEnter course number: ");

    if (scanf("%d", &i) != 1)
    {
        clearInput();
        printf("\nInvalid input.\n");
        return;
    }

    clearInput();

    if (i < 1 || i > students[studentIndex].completedCount)
    {
        printf("\nInvalid course number.\n");

        return;
    }

    i--;

    printf("Enter grade point (0.00 - 4.00): ");

    if (scanf("%f", &grade) != 1)
    {
        clearInput();

        printf("\nInvalid grade.\n");

        return;
    }

    clearInput();

    if (grade < 0 || grade > 4)
    {
        printf("\nInvalid grade.\n");
        return;
    }

    students[studentIndex].grades[i] = grade;

    printf("\nGrade entered successfully.\n");
}

 //  ADMIN SECTION

// Admin Login

void adminLogin()
{
    char id[20];
    char password[20];
    int i;
    int found = -1;

    printf("\n========== ADMIN LOGIN ==========\n");
    printf("Enter Admin ID: ");
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = '\0';
    printf("Enter Password: ");
    fgets(password, sizeof(password), stdin);
    password[strcspn(password, "\n")] = '\0';

    for (i = 0;i < adminCount;i++)
    {
        if (strcmp(id, admins[i].id) == 0 && strcmp(password, admins[i].password) == 0)
        {
            found = i;
            break;
        }
    }

    if (found != -1)
    {
        printf("\nLogin successful!\n");
        printf("Welcome, %s!\n",admins[found].name);
        adminMenu(found);
    }
    else
    {
        printf("\nInvalid Admin ID or Password.\n");
    }
}


// Admin Menu

void adminMenu(int index)
{
    int choice;

    do
    {
        printf("\n=============================================\n");
        printf("                  ADMIN MENU\n");
        printf("=============================================\n");
        printf("1. Course Catalog\n");
        printf("2. Add Course\n");
        printf("3. Remove Course\n");
        printf("4. View All Students\n");
        printf("5. Add Student\n");
        printf("6. Search Student\n");
        printf("7. System Information\n");
        printf("8. Admin Profile\n");
        printf("0. Logout\n");
        printf("\nEnter choice: ");

        if (scanf("%d", &choice) != 1)
        {
            clearInput();
            printf("\nInvalid input.\n");

            continue;
        }

        clearInput();

        switch(choice)
        {
            case 1:
                courseCatalog();
                pauseScreen();
                break;

            case 2:
                addCourse();
                pauseScreen();
                break;

            case 3:
                removeCourse();
                pauseScreen();
                break;

            case 4:
                viewAllStudents();
                pauseScreen();
                break;

            case 5:
                addStudent();
                pauseScreen();
                break;

            case 6:
                searchStudent();
                pauseScreen();
                break;

            case 7:
                systemInformation();
                pauseScreen();
                break;

            case 8:

                printf("\n=============================================\n");
                printf("                  ADMIN PROFILE\n");
                printf("=============================================\n");
                printf("Admin ID : %s\n",admins[index].id);
                printf("Name     : %s\n",admins[index].name);

                pauseScreen();

                break;

            case 0:
                printf("\nLogging out...\n");
                break;

            default:
                printf("\nInvalid choice.\n");
        }

    } while(choice != 0);
}


// Add Course

void addCourse()
{
    if (courseCount >= MAX_COURSES)
    {
        printf("\nCourse limit reached.\n");

        return;
    }

    printf("\nEnter Course Code: ");
    fgets(courses[courseCount].code,sizeof(courses[courseCount].code),stdin);
    courses[courseCount].code[strcspn(courses[courseCount].code, "\n")] = '\0';

    printf("Enter Course Name: ");
    fgets(courses[courseCount].name,sizeof(courses[courseCount].name),stdin);

    courses[courseCount].name[strcspn(courses[courseCount].name, "\n")] = '\0';

    printf("Enter Credit: ");

    if (scanf("%f",&courses[courseCount].credit) != 1)
    {
        clearInput();

        printf("\nInvalid credit.\n");

        return;
    }

    clearInput();


    printf("Enter Prerequisite (None if no prerequisite): ");
    fgets(courses[courseCount].prerequisite,sizeof(courses[courseCount].prerequisite),stdin);

    courses[courseCount].prerequisite[strcspn(courses[courseCount].prerequisite, "\n")] = '\0';
    courses[courseCount].day = 0;
    courses[courseCount].start = 0;
    courses[courseCount].end = 0;

    courseCount++;

    printf("\nCourse added successfully.\n");
}

// Remove Course

void removeCourse()
{
    int choice;
    int i;

    courseCatalog();

    printf("\nEnter course number to remove: ");


    if (scanf("%d", &choice) != 1)
    {
        clearInput();
        printf("\nInvalid input.\n");

        return;
    }

    clearInput();

    if (choice < 1 || choice > courseCount)
    {
        printf("\nInvalid course number.\n");
        return;
    }

    choice--;

    for (i = choice;i < courseCount - 1;i++)
    {
        courses[i] = courses[i + 1];
    }

    courseCount--;

    printf("\nCourse removed successfully.\n");
}


// View All Students

void viewAllStudents()
{
    int i;

    if (studentCount == 0)
    {
        printf("\nNo students found.\n");

        return;
    }

    printf("\n=============================================\n");
    printf("                 ALL STUDENTS\n");
    printf("=============================================\n");

    for (i = 0;i < studentCount;i++)
    {
        printf("\nStudent %d\n", i + 1);

        printf("ID       : %s\n",students[i].id);
        printf("Name     : %s\n",students[i].name);
        printf("Semester : %s\n",students[i].semester);
    }
}


// Add Student

void addStudent()
{
    if (studentCount >= MAX_STUDENTS)
    {
        printf("\nStudent limit reached.\n");

        return;
    }

    printf("\nEnter Student ID: ");
    fgets(students[studentCount].id,sizeof(students[studentCount].id),stdin);

    students[studentCount].id[strcspn(students[studentCount].id, "\n")] = '\0';

    printf("Enter Password: ");
    fgets(students[studentCount].password,sizeof(students[studentCount].password),stdin);

    students[studentCount].password[strcspn(students[studentCount].password, "\n")] = '\0';

    printf("Enter Student Name: ");
    fgets(students[studentCount].name,sizeof(students[studentCount].name),stdin);

    students[studentCount].name[strcspn(students[studentCount].name, "\n")] = '\0';

    printf("Enter Semester: ");
    fgets(students[studentCount].semester,sizeof(students[studentCount].semester),stdin);

    students[studentCount].semester[strcspn(students[studentCount].semester, "\n")] = '\0';
    students[studentCount].registeredCount = 0;
    students[studentCount].completedCount = 0;

    studentCount++;

    printf("\nStudent added successfully.\n");
}

// Search Student

void searchStudent()
{
    char id[20];
    int i;
    int found = -1;

    printf("\nEnter Student ID: ");
    fgets(id, sizeof(id), stdin);

    id[strcspn(id, "\n")] = '\0';

    for (i = 0;i < studentCount;i++)
    {
        if (strcmp(id, students[i].id) == 0)
        {
            found = i;

            break;
        }
    }

    if (found == -1)
    {
        printf("\nStudent not found.\n");
        return;
    }

    printf("\n=============================================\n");
    printf("                STUDENT FOUND\n");
    printf("=============================================\n");

    printf("Student ID : %s\n",students[found].id);
    printf("Name       : %s\n",students[found].name);
    printf("Semester   : %s\n",students[found].semester);
    printf("Registered : %d courses\n",students[found].registeredCount);
    printf("Completed  : %d courses\n",students[found].completedCount);
}

// System Information

void systemInformation()
{
    printf("\n=============================================\n");
    printf("              SYSTEM INFORMATION\n");
    printf("=============================================\n");

    printf("Total Courses  : %d\n",courseCount);
    printf("Total Students : %d\n",studentCount);
    printf("Total Faculty  : %d\n",facultyCount);
    printf("Total Admins   : %d\n",adminCount);
}

 //  LOGIN SYSTEM

void studentLogin()
{
    char id[20];
    char password[20];
    int i;
    int found = -1;

    printf("\n========== STUDENT LOGIN ==========\n");
    printf("Enter Student ID: ");
    fgets(id, sizeof(id), stdin);

    id[strcspn(id, "\n")] = '\0';

    printf("Enter Password: ");
    fgets(password, sizeof(password), stdin);

    password[strcspn(password, "\n")] = '\0';

    for (i = 0;i < studentCount;i++)
    {
        if (strcmp(id, students[i].id) == 0 && strcmp(password, students[i].password) == 0)
        {
            found = i;

            break;
        }
    }

    if (found != -1)
    {
        printf("\nLogin successful!\n");
        printf("Welcome, %s!\n",students[found].name);

        studentMenu(found);
    }
    else
    {
        printf("\nInvalid Student ID or Password.\n");
    }
}

void loginSystem()
{
    int choice;

    do
    {
        printf("\n=============================================\n");
        printf("     UNIVERSITY COURSE REGISTRATION SYSTEM\n");
        printf("=============================================\n");
        printf("\n1. Student Login\n");
        printf("2. Faculty Login\n");
        printf("3. Admin Login\n");
        printf("0. Exit\n");
        printf("\nEnter choice: ");

        if (scanf("%d", &choice) != 1)
        {
            clearInput();
            printf("\nInvalid input.\n");

            continue;
        }

        clearInput();

        switch(choice)
        {
            case 1:
                studentLogin();
                break;

            case 2:
                facultyLogin();
                break;

            case 3:
                adminLogin();
                break;

            case 0:
                printf("\nThank you for using the system.\n");
                break;

            default:
                printf("\nInvalid choice.\n");
        }

    } while(choice != 0);
}

 //   MAIN

int main()
{
//       DEFAULT STUDENT


    strcpy(students[0].id, "1234");
    strcpy(students[0].password, "1234");
    strcpy(students[0].name, "Rezoun");
    strcpy(students[0].semester, "1st Semester");

    students[0].registeredCount = 0;
    students[0].completedCount = 0;



 //      DEFAULT FACULTY


    strcpy(facultyMembers[0].id, "1234");
    strcpy(facultyMembers[0].password, "1234");
    strcpy(facultyMembers[0].name, "Sifat Momen");
    strcpy(facultyMembers[0].department, "CSE");



 //       DEFAULT ADMIN


    strcpy(admins[0].id, "admin");
    strcpy(admins[0].password, "admin");
    strcpy(admins[0].name, "System Administrator");


 //Start System

    loginSystem();


    return 0;
}

