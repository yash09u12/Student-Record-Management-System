/*
 * Student Record Management System
 * Author: Shaurya Verma
 * Date: August 15, 2025
 * Description: Console-based system for student record management.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Constants for display
#define NAME1 "Shaurya"
#define NAME2 "Verma"

// Function prototypes
void login();
void student_record();
void mark_sheet();
void search_record();
void display_list();
void end_program();

int main() {
    int choice;
    printf("\n********************************************\n");
    printf("\tWelcome To Student Record Management System\n");
    printf("********************************************\n");

    while (1) {
        printf("\n1. Login\n");
        printf("2. Student Record\n");
        printf("3. Mark Sheet\n");
        printf("4. Search Record\n");
        printf("5. Display List\n");
        printf("6. END\n");
        printf("\nPlease select choice (1-6): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: login(); break;
            case 2: student_record(); break;
            case 3: mark_sheet(); break;
            case 4: search_record(); break;
            case 5: display_list(); break;
            case 6: end_program(); return 0;
            default: printf("Invalid choice. Please try again.\n");
        }
    }
}

// Login function
void login() {
    char user[30];
    int pass;

    printf("\n\t---- LOGIN ----\n");
    printf("Please enter the User name: ");
    scanf("%s", user);

    printf("Please enter the Password: ");
    scanf("%d", &pass);

    printf("\nAccount Login Successful! Welcome, %s\n", user);
}

// Student record function
void student_record() {
    struct Student {
        int reg_no, dd, mm, yy, cnic, phone;
        char name[30], father_name[30];
    } s;

    printf("\n\t---- STUDENT RECORD ----\n");
    printf("Enter Student's First Name: ");
    scanf("%s", s.name);

    printf("Enter Registration Number: ");
    scanf("%d", &s.reg_no);

    printf("Enter Father's Name: ");
    scanf("%s", s.father_name);

    printf("Enter Date Of Birth (dd mm yyyy): ");
    scanf("%d %d %d", &s.dd, &s.mm, &s.yy);

    printf("Enter CNIC: ");
    scanf("%d", &s.cnic);

    printf("Enter Phone Number: ");
    scanf("%d", &s.phone);

    printf("\nStudent Information saved successfully!\n");
}

// Mark sheet function
void mark_sheet() {
    int i, j, marks[3][3];
    const char* subjects[3][3] = {
        {"English", "Chemistry", "Physics"},
        {"Urdu", "Mathematics", "Pak-Studies"},
        {"Statistics", "History", "Geography"}
    };

    printf("\nEnter student's marks for the following subjects:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%s: ", subjects[i][j]);
            scanf("%d", &marks[i][j]);
        }
    }

    printf("\nMarks Table:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%10s: %d\t", subjects[i][j], marks[i][j]);
        }
        printf("\n");
    }
    printf("\nMarks of the student are saved successfully!\n");
}

// Search record function
void search_record() {
    int IDs[10] = {223,193,224,204,214,170,184,194,202,300};
    int x, i;

    printf("\n\t---- SEARCH RECORD ----\n");
    printf("Enter Student ID: ");
    scanf("%d", &x);

    for (i = 0; i < 10; i++) {
        if (x == IDs[i]) {
            printf("\nStudent Record Found!\n");
            return;
        }
    }
    printf("\nStudent Record Not Found!\n");
}

// Display list function
void display_list() {
    printf("\n--CATEGORY === ID ==== NAME ===== COURSE ===== GPA--\n");
    printf("\n Student === 223 ==== Shaurya Verma ===== BCE ===== 3.54 ");
    printf("\n Student === 193 ==== Aryan Gupta ===== BCE ===== 3.60 ");
    printf("\n Student === 224 ==== Sarah Kayani ===== BCE ===== 3.60 ");
    printf("\n Student === 204 ==== Aleena Imran ===== BCE ===== 3.70 ");
    printf("\n Student === 214 ==== Ibrahim Yazdani ===== BCE ===== 3.00 ");
    printf("\n Student === 170 ==== Muhammad Hunzala ===== BCE ===== 3.60 ");
    printf("\n Student === 184 ==== Huzeyfa Aqeel ===== BCE ===== 3.80 ");
    printf("\n Student === 194 ==== Ameerah Wali ===== BCE ===== 3.30 ");
    printf("\n Student === 202 ==== Anayah Asgar ===== BCE ===== 3.00 ");
    printf("\n Student === 300 ==== Yusuf Abdullah ===== BCE ===== 3.40 \n");
}

// End function
void end_program() {
    printf("\n\t---- Project Made By %s & %s ----\n", NAME1, NAME2);
    printf("Thank you for using the Student Record Management System!\n");
}
