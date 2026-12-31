#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct student
{
int roll;
float marks;
char name[20];
struct student *next;
}ST;

void add_student(ST**);
void delete_record(ST**);
void modify(ST**);
void show_data(ST*);
void sort_data(ST*);
void rev_data(ST*);
void save_data(ST*);
int exit_menu(ST*);
ST *load();

void convert_case(char*);
int count_record(ST*);

