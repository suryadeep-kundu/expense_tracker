#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 5   // For Circular Queue

// ===================================================
// 1. Circular Queue (Array-based)
// ===================================================
int cqueue[MAX_SIZE];
int front = -1, rear = -1;

int isEmptyC() {
    return front == -1;
}

int isFullC() {
    return (front == (rear + 1) % MAX_SIZE);
}

void enqueueC(int value) {
    if (isFullC()) {
        printf("Circular Queue is full! Cannot enqueue %d\n", value);
        return;
    }
    if (isEmptyC()) {
        front = rear = 0;
    } else {
        rear = (rear + 1) % MAX_SIZE;
    }
    cqueue[rear] = value;
    printf("[CQueue] Enqueued: %d\n", value);
}

int dequeueC() {
    if (isEmptyC()) {
        printf("Circular Queue is empty!\n");
        return -1;
    }
    int val = cqueue[front];
    if (front == rear) {
        front = rear = -1;
    } else {
        front = (front + 1) % MAX_SIZE;
    }
    return val;
}

void displayC() {
    if (isEmptyC()) {
        printf("Circular Queue is empty!\n");
        return;
    }
    printf("[CQueue] Elements: ");
    int i = front;
    while (1) {
        printf("%d ", cqueue[i]);
        if (i == rear) break;
        i = (i + 1) % MAX_SIZE;
    }
    printf("\n");
}

// ===================================================
// 2. Queue using Linked List
// ===================================================
typedef struct Node {
    int data;
    struct Node* next;
} Node;

Node* frontL = NULL;
Node* rearL = NULL;

int isEmptyL() {
    return frontL == NULL;
}

void enqueueL(int value) {
    Node* temp = (Node*)malloc(sizeof(Node));
    temp->data = value;
    temp->next = NULL;
    if (rearL == NULL) {
        frontL = rearL = temp;
    } else {
        rearL->next = temp;
        rearL = temp;
    }
    printf("[LQueue] Enqueued: %d\n", value);
}

int dequeueL() {
    if (isEmptyL()) {
        printf("[LQueue] Queue is empty!\n");
        return -1;
    }
    int val = frontL->data;
    Node* temp = frontL;
    frontL = frontL->next;
    if (frontL == NULL) rearL = NULL;
    free(temp);
    return val;
}

void displayL() {
    if (isEmptyL()) {
        printf("[LQueue] Queue is empty!\n");
        return;
    }
    printf("[LQueue] Elements: ");
    Node* temp = frontL;
    while (temp) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

// ===================================================
// 3. Priority Queue (Linked List-based, Higher value = Higher priority)
// ===================================================
typedef struct PNode {
    int data;
    struct PNode* next;
} PNode;

PNode* frontP = NULL;

int isEmptyP() {
    return frontP == NULL;
}

void enqueueP(int value) {
    PNode* temp = (PNode*)malloc(sizeof(PNode));
    temp->data = value;
    temp->next = NULL;

    if (isEmptyP() || value > frontP->data) {
        temp->next = frontP;
        frontP = temp;
    } else {
        PNode* cur = frontP;
        while (cur->next != NULL && cur->next->data >= value) {
            cur = cur->next;
        }
        temp->next = cur->next;
        cur->next = temp;
    }
    printf("[PQueue] Enqueued: %d\n", value);
}

int dequeueP() {
    if (isEmptyP()) {
        printf("[PQueue] Priority Queue is empty!\n");
        return -1;
    }
    int val = frontP->data;
    PNode* temp = frontP;
    frontP = frontP->next;
    free(temp);
    return val;
}

void displayP() {
    if (isEmptyP()) {
        printf("[PQueue] Queue is empty!\n");
        return;
    }
    printf("[PQueue] Elements: ");
    PNode* temp = frontP;
    while (temp) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

// ===================================================
// Main Demonstration
// ===================================================
int main() {
    printf("=== Circular Queue Demo ===\n");
    enqueueC(10);
    enqueueC(20);
    enqueueC(30);
    enqueueC(40);
    displayC();
    printf("Dequeued from Circular Queue: %d\n", dequeueC());
    displayC();
    enqueueC(50);
    enqueueC(60);
    displayC();

    printf("\n=== Linked List Queue Demo ===\n");
    enqueueL(100);
    enqueueL(200);
    enqueueL(300);
    displayL();
    printf("Dequeued from Linked List Queue: %d\n", dequeueL());
    displayL();

    printf("\n=== Priority Queue Demo ===\n");
    enqueueP(5);
    enqueueP(15);
    enqueueP(10);
    enqueueP(20);
    displayP();
    printf("Dequeued from Priority Queue: %d\n", dequeueP());
    displayP();

    return 0;
}