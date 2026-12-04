#include <stdlib.h>
#include <string.h>
#include <time.h>//need to see that things in further upgradation
struct Book{
    int id;
    char title[100];
    char author[100];
    int isissued;
    int issued_day;
    int return_day;
    struct Book *next;
};
struct Book *head=NULL;
void addbook(){
    struct Book *newbook;
    
    newbook=(struct Book *)malloc(sizeof(struct Book));
    if(newbook==NULL){
        printf("memory allocation is failed !\n");
        return;
    }
    printf("enter the bookid: ");
    scanf("%d",&newbook->id);
    printf("enter the author name: ");
    scanf(" %99[^\n]", newbook->author);
    printf("enter the title name: ");
    scanf(" %99[^\n]", newbook->title);
    
    newbook->isissued=0;
    newbook->issued_day=0;
    newbook->return_day=0;
    newbook->next=head;
    head=newbook;
    printf("book is added succesfully!\n");  
}

void displaybook(){
    struct Book *temp;
    if(head==NULL){
        printf("book is empty\n");
        return;
    }
    temp=head;
    while(temp!=NULL){
        printf("Book ID: %d\n", temp->id);
        printf("Title: %s\n", temp->title);
        printf("Author: %s\n", temp->author);
        if(temp->isissued==0){
            printf("status:Available\n");
        }
        else{
            printf("status:not issued\n");
        }
        temp=temp->next;
    }
}
void searchbook(){
    int searchid;
    struct Book *temp;
    printf("enter the bookid: ");
    scanf("%d",&searchid);
    temp=head;
    while(temp!=NULL){
        if(temp->id==searchid){
            printf("the book is founded\n");
            return;
        }
        else {
            temp=temp->next;
        }
    }
}
void issuebook(){
    int searchid;
    struct Book *temp;
    printf("enter the id you want to issue:\n");
    scanf("%d",&searchid);
    temp=head;
    while(temp!=NULL){
        if(temp->id==searchid){
            if(temp->isissued==0){
                printf("enter current day: ");
                scanf("%d",&temp->issued_day);
                printf("book is issued successfully\n");
                temp->isissued=1;
            }
            else{
                printf("book is already issued\n");
            }
            return;
        }
        temp=temp->next;
    }
    printf("book is not found\n");
}
void returnbook(){
    int searchid;
    int days;
    int fine=0;
    struct Book *temp;
    printf("enter the id you want to return:\n");
    scanf("%d",&searchid);
    temp=head;
    while(temp!=NULL){
        if(temp->id==searchid){
            if(temp->isissued == 1){
                printf("enter current day: ");
                scanf("%d",&temp->return_day);
                if(temp->return_day<temp->issued_day){
                    printf("Invalid return day\n");
                    return;
                }
                days=temp->return_day-temp->issued_day;
                if(days>7){
                    fine=(days-7)*5;
                }
                temp->isissued=0;
                printf("the book is return succesfully\n");
                printf("days borrowed: %d\n",days);
                printf("total fine: %d\n",fine);
            }
            else{
                printf("the book is not issued yet\n");
            }
            return;
        }
        temp=temp->next;
    }
    printf("book not found\n");
}
void sortbook() {
    struct Book *temp;
    struct Book *index;
    int swap;
    if (head == NULL || head->next == NULL) {
        printf("Not enough books to sort.\n");
        return;
    }
    temp = head;
    while (temp != NULL) {
        index = temp->next;
        while (index != NULL) {
            if (temp->id > index->id) {
                swap = temp->id;
                temp->id = index->id;
                index->id = swap;
            }
            index = index->next;
        }
        temp = temp->next;
    }
    printf("Books sorted successfully!\n");
}
int main() {
    int choice;

    while(1) {
        printf("\n===== LIBRARY MANAGEMENT SYSTEM =====\n");
        printf("1. Add Book\n");
        printf("2. Display Books\n");
        printf("3. Search Book\n");
        printf("4. Issue Book\n");
        printf("5. Return Book\n");
        printf("6. Sort Books\n");
        printf("7. Exit\n");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        switch(choice) {
            case 1:
                addbook();
                break;
            case 2:
                displaybook();
                break;
            case 3:
                searchbook();
                break;
            case 4:
                issuebook();
                break;
            case 5:
                returnbook();
                break;
            case 6:
                sortbook();
                break;
            case 7:
                printf("Exiting Library Management System...\n");
                return 0;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}