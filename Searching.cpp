#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

Node* createNode(int data) {
    Node* newNode = (Node*) malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

int searchElement(Node* head, int key) {
    Node* temp = head;
    int pos = 0;
    do {
        if (temp->data == key) {
            return pos;
        }
        temp = temp->next;
        pos++;
    } while (temp != head);
    return -1; 
}

int main() {
    Node* head = createNode(10);
    head->next = createNode(20);
    head->next->next = createNode(30);
    head->next->next->next = head;

    int key = 30;
    int pos = searchElement(head, key);
    if (pos != -1) {
        printf("Element %d found at position %d\n", key, pos);
    } else {
        printf("Element %d not found in the list\n", key);
    }

    return 0;
}
