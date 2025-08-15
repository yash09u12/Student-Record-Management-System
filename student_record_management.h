/*
 * Student Record Management System Header
 * Author: Shaurya Verma
 */

#ifndef STUDENT_RECORD_MANAGEMENT_H
#define STUDENT_RECORD_MANAGEMENT_H

typedef struct {
    char name[50];
    int roll_no;
    float marks;
} Student;

void add_student();
void display_students();
void search_student();
void menu();

#endif
