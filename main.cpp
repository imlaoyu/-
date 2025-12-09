#include"student.h"
#include<iostream>
using namespace std;

int main(){
        Student* head=createList();
        cout<<"学生信息表"<<endl;
        insertNode(head);
        deleteNode(head, "岳明佳");
        printList(head);
        int pos = findNode(head, "黄冠亨");

        freeList(head);


        return 0;
}
