#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node {
    char name[100];
    struct Node* next;
} Node;

Node* createNode(char* name) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    strcpy(newNode->name, name);
    newNode->next = NULL;
    return newNode;
}

void insertAlphabetically(Node** head, char* name) {
    Node* newNode = createNode(name);
    if (*head == NULL || strcasecmp(name, (*head)->name) < 0) {
        newNode->next = *head;
        *head = newNode;
        return;
    }

    Node* current = *head;
    while (current->next != NULL && strcasecmp(current->next->name, name) < 0) {
        current = current->next;
    }

    newNode->next = current->next;
    current->next = newNode;
}

int deleteNode(Node** head, char* name) {
    Node* current = *head;
    Node* prev = NULL;

    while (current != NULL) {
        if (strcmp(current->name, name) == 0) {
            if (prev == NULL) {
                *head = current->next;
            } else {
                prev->next = current->next;
            }
            free(current);
            return 1; // Silindi
        }
        prev = current;
        current = current->next;
    }
    return 0; // Bulunamadý
}

char* findLongestName(Node* head) {
    static char longest[100] = "";
    while (head != NULL) {
        if (strlen(head->name) > strlen(longest)) {
            strcpy(longest, head->name);
        }
        head = head->next;
    }
    return longest;
}

void displayList(Node* head) {
    while (head != NULL) {
        printf("%s -> ", head->name);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    Node* list = NULL;

    insertAlphabetically(&list, "Zeynep");
    insertAlphabetically(&list, "Ahmet");
    insertAlphabetically(&list, "Mehmet");
    insertAlphabetically(&list, "Ayse");

    printf("Liste:\n");
    displayList(list);

    printf("En uzun isim: %s\n", findLongestName(list));

    deleteNode(&list, "Mehmet");
    printf("Mehmet silindikten sonra:\n");
    displayList(list);

    return 0;
}

