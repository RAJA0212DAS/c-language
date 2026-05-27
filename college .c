#include <stdio.h>
#include <string.h>

static char collegeName[] = "ABC Engineering College";

// Student structure
struct Student {
    int rollNumber;
    char studentName[50];
    float marks;
};

// Constructor-like function
void initStudent(struct Student *s, int roll, char name[], float marks) {
    s->rollNumber = roll;
    strcpy(s->studentName, name);
    s->marks = marks;
}

// static method equivalent
void displayCollegeName() {
    printf("College Name: %s\n", collegeName);
}

// Method overloading simulation
void displayInfo1(int roll, char name[]) {
    printf("Roll Number: %d\n", roll);
    printf("Student Name: %s\n", name);
}

void displayInfo2(int roll, char name[], float marks) {
    printf("Roll Number: %d\n", roll);
    printf("Student Name: %s\n", name);
    printf("Marks: %.2f\n", marks);
}

// static username & password
static char validUsername[] = "admin";
static char validPassword[] = "1234";

// login with username only
void login1(char username[]) {
    if (strcmp(username, validUsername) == 0) {
        printf("Username Valid\n");
    } else {
        printf("Invalid Username or Password\n");
    }
}

// login with username & password
void login2(char username[], char password[]) {
    if (strcmp(username, validUsername) == 0 &&
        strcmp(password, validPassword) == 0) {
        printf("Login Successful\n");
    } else {
        printf("Invalid Username or Password\n");
    }
}


int main() {
    struct Student s;
    int roll;
    char name[50];
    float marks;
    char username[20], password[20];

    // Input Student details
    printf("Enter Roll Number: ");
    scanf("%d", &roll);

    printf("Enter Student Name: ");
    scanf("%s", name);

    printf("Enter Marks: ");
    scanf("%f", &marks);

    // Initialize student
    initStudent(&s, roll, name, marks);

    printf("\n--- Student Details (Overloaded Methods) ---\n");
    displayInfo1(s.rollNumber, s.studentName);
    printf("\n");
    displayInfo2(s.rollNumber, s.studentName, s.marks);

    printf("\n");
    displayCollegeName();

    // Authentication
    printf("\n--- Login Authentication ---\n");
    printf("Enter Username: ");
    scanf("%s", username);

    printf("Enter Password: ");
    scanf("%s", password);

    login2(username, password);

    return 0;
}
