#ifndef STUDENT_H_INCLUDED
#define STUDENT_H_INCLUDED

#include<string>
using namespace std;

struct Student{
    string sno;
    string sname;
    string sclass;
    string sdept;
    Student* next;
};
    Student* createList();
    void printList(Student* head);
    void freeList(Student* head);
    void insertNode(Student* head);
    void deleteNode(Student*& head, const string& name);
    int findNode(Student* head, const string& name);

#endif // STUDENT_H_INCLUDED
