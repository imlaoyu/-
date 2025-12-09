#include"student.h"
#include<iostream>
using namespace std;

//使用尾插法建表函数
Student* createList(){
Student* head=NULL;
Student* tail=NULL;
Student* p=NULL;



string data[10][4]={
     {"0001", "张硕", "信管1班", "信息管理与信息系统"},
        {"0002", "周涵", "信管2班", "信息管理与信息系统"},
        {"0003", "岳明佳", "信管2班", "信息管理与信息系统"},
        {"0004", "张欲梦", "大数据实验班", "信息管理与信息系统"},
        {"0005", "程呦呦", "电商1班", "电子商务"},
        {"0006", "程雨欣", "电商2班", "电子商务"},
        {"0007", "刘思瑶", "旅管1班", "旅游管理"},
        {"0008", "敬汉卿", "大数据实验班", "信息管理与信息系统"},
        {"0009", "肖一白", "电商1班", "电子商务"},
        {"0010", "唐纳德", "信管1班", "信息管理与信息系统"}

};


for(int i=0;i<10;i++){
    p=new Student;
    p->sno=data[i][0];
    p->sname=data[i][1];
    p->sclass=data[i][2];
    p->sdept=data[i][3];
    p->next=NULL;
    if (head==NULL){//如果是第一个节点
        head=p;
        tail=p;
    }
    else {//追加到尾部
            tail->next=p;
            tail=p;}

} return head;
}

void printList(Student* head){
        Student* p=head;
        cout<<"学号\t姓名\t班级\t\t专业"<<endl;

        while(p !=NULL){
            cout<<p->sno<<"\t"
            <<p->sname<<"\t"
            <<p->sclass<<"\t"
            <<p->sdept<<endl;
            p=p->next;
}
}
    void freeList(Student* head){
        Student* p=head;
        while(p !=NULL){
            Student* temp=p;
            p=p->next;
            delete temp;
        }
}

void insertNode(Student* head) {
    Student* p = head;

    while (p != NULL && p->sname != "周涵") {
        p = p->next;
    }

    if (p != NULL) {
        Student* newNode = new Student;
        newNode->sno = "1101";
        newNode->sname = "黄冠亨";
        newNode->sclass = "信管2班";
        newNode->sdept = "信息管理与信息系统";
        newNode->next = p->next;
        p->next = newNode;


    }
}
void deleteNode(Student*& head, const string& name) {
    Student* p = head;
    Student* pre = NULL;
    while (p && p->sname != name) {
        pre = p;
        p = p->next;
    }
    if (!p) return;
    if (p == head)
        head = p->next;
    else
        pre->next = p->next;
    delete p;
}

int findNode(Student* head, const string& name) {
    Student* p = head;
    int index = 1;
    while (p != NULL) {
        if (p->sname == name) {
            return index;
        }
        p = p->next;
        index++;
    }
    return -1;
}



