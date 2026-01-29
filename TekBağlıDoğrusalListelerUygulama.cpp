#include <stdio.h>
#include <stdlib.h>

 struct student{
    int student_number;
    char name[20];
    float midterm_grade;
    float final_grade;
    struct student *next;
    
};
 struct student *insert(struct student *head){
    struct student *student = (struct student*)malloc(sizeof(struct student));
    printf("Enter the student number :");
    scanf("%d",&student->student_number);
    printf("Enter student name:");
    scanf("%s",student->name);
    printf("Enter the midterm grade:");
    scanf("%f",&student->midterm_grade);
    printf("Enter the final grade:");
    scanf("%f",&student->final_grade);
    student->next=NULL;
    printf("student is added on the list\n");
    if(head==NULL) //liste bossa az once creta ettigimiz student dugumu listenin bas?
        head=student;
    else{
        student->next=head;
        head=student;
    }
    return head;  //
 }
 void update(struct student *head, int std_no){
    struct student *temp = head;
    while(temp!=NULL){
        if(temp->student_number == std_no){
            printf("record with student number %d found\n");
            printf("Enter student new name:");
            scanf("%s",temp->name);
            printf("Enter the new midterm grade:");
            scanf("%f",&temp->midterm_grade);
            printf("Enter the new final grade:");
            scanf("%f",&temp->final_grade);
            printf("Updated succesfuly\n");
            return;
        }
        temp=temp->next;
    }
    printf("student with number %d is not found!\n",std_no);
 }
 void average(struct student *head){
    struct student *temp = head;
    float average=0;
    float count = 0;
    while(temp!=NULL){
        average+=0.4*temp->midterm_grade+0.6*temp->final_grade;
        count++;
        temp=temp->next;
    }
    printf("Average grade : %.2f\n",average/count);
 }
 void best_student(struct student *head){
    struct student *temp=head;
    struct student *best=head;
    while(temp!=NULL){
        if((0.4*temp->midterm_grade+0.6*temp->final_grade)>(0.4*best->midterm_grade+0.6*best->final_grade)){
            best=temp;
        }
        temp=temp->next;
    }
    printf("Best student's number is %d and name is %s\n",best->student_number,best->name);
 }
 int main(){
    struct student *head=NULL;
    int choice,sNo;
    while(choice!=6){
        printf("1-Add e new record\n");
        printf("2-List records\n");
        printf("3-Update record\n");
        printf("4-Calculate Class Average\n");
        printf("5-Show Best student record\n");
        printf("6-Exit\n");
        printf("\n\nEnter the choice:");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                head=insert(head);
                break;
            case 2:
                break;
            case 3:
                printf("enter the student number:");
                scanf("%d",&sNo);
                update(head,sNo);
                break;
            case 4:
                average(head);
                break;
            case 5:
                best_student(head);
                break;
            case 6:
                break;
        }
    }
}
