#include <stdbool.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
} Node;

Node* createNode(int val) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = val;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

bool isSorted(Node* head) {
    Node* curr = head;
    while (curr != NULL && curr->next != NULL) {
        if (curr->data > curr->next->data) {
            return false;
        }
        curr = curr->next;
    }
    return true;
}

    while (head != NULL) {
        Node* temp = head;
        head = head->next;
        free(temp);
    }
}

int minimumPairRemoval(int* nums, int numsSize) {
    if (numsSize <= 1) return 0;


    Node* head = createNode(nums[0]);
    Node* tail = head;
    for (int i = 1; i < numsSize; i++) {
        Node* newNode = createNode(nums[i]);
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }

    int operations = 0;


    while (!isSorted(head)) {

        Node* curr = head;
        int minSum = curr->data + curr->next->data;
        int minPos = 1;
        int pos = 1;

        while (curr != NULL && curr->next != NULL) {
            int currentSum = curr->data + curr->next->data;
            if (currentSum < minSum) {
                minSum = currentSum;
                minPos = pos;
            }
            curr = curr->next;
            pos++;
        }

        Node* temp = head;
        int i = 1;
        while (i < minPos) {
            temp = temp->next;
            i++;
        }


        temp->next->data = minSum;

        if (temp->prev != NULL) {
            temp->prev->next = temp->next;
        } else {

            head = temp->next;
        }
        temp->next->prev = temp->prev;

        free(temp);
        operations++;
    }

    freeList(head);
    return operations;
}
