#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};
struct Node* head = NULL;

// 1. Add at beginning
void add_at_begin(int data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->data = data;
    new_node->next = head;
    head = new_node;
}

// 2. Append at end
void append(int data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->data = data;
    new_node->next = NULL;

    if (head == NULL) {
        head = new_node;
        return;
    }

    struct Node* temp = head;
    while (temp->next)
        temp = temp->next;
    temp->next = new_node;
}

// 3. Add after a given value
void add_after(int key, int data) {
    struct Node* temp = head;
    while (temp && temp->data != key)
        temp = temp->next;

    if (temp) {
        struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
        new_node->data = data;
        new_node->next = temp->next;
        temp->next = new_node;
    } else {
        printf("Key not found.\n");
    }
}

// 4. Count nodes
int count() {
    int c = 0;
    struct Node* temp = head;
    while (temp) {
        c++;
        temp = temp->next;
    }
    return c;
}

// 5. Print forward
void print_forward() {
    struct Node* temp = head;
    printf("List: ");
    while (temp) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

// 6. Print backward (recursive)
void print_backward(struct Node* node) {
    if (node == NULL) return;
    print_backward(node->next);
    printf("%d ", node->data);
}

// 7. Delete a node by value
void delet(int key) {
    struct Node *temp = head, *prev = NULL;

    while (temp && temp->data != key) {
        prev = temp;
        temp = temp->next;
    }

    if (!temp) {
        printf("Element not found.\n");
        return;
    }

    if (!prev)
        head = temp->next;
    else
        prev->next = temp->next;

    free(temp);
}

// 8. Reverse the list
void reverse() {
    struct Node *prev = NULL, *curr = head, *next = NULL;
    while (curr) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;
}

// 9. Search (returns 1 if found)
int search(int key) {
    struct Node* temp = head;
    while (temp) {
        if (temp->data == key)
            return 1;
        temp = temp->next;
    }
    return 0;
}

// 10. Search (returns position)
int search_position(int key) {
    struct Node* temp = head;
    int pos = 1;
    while (temp) {
        if (temp->data == key)
            return pos;
        temp = temp->next;
        pos++;
    }
    return -1;
}

// 11. Bubble sort
void bubble_sort() {
    int swapped;
    struct Node *ptr1, *lptr = NULL;

    if (!head) return;

    do {
        swapped = 0;
        ptr1 = head;

        while (ptr1->next != lptr) {
            if (ptr1->data > ptr1->next->data) {
                int tmp = ptr1->data;
                ptr1->data = ptr1->next->data;
                ptr1->next->data = tmp;
                swapped = 1;
            }
            ptr1 = ptr1->next;
        }
        lptr = ptr1;
    } while (swapped);
}

// 12. Selection sort
void selection_sort() {
    struct Node *i, *j;
    for (i = head; i && i->next; i = i->next) {
        struct Node* min = i;
        for (j = i->next; j; j = j->next) {
            if (j->data < min->data)
                min = j;
        }
        if (min != i) {
            int tmp = i->data;
            i->data = min->data;
            min->data = tmp;
        }
    }
}

// 13. Exit handled in main

int main() {
    int choice, data, key;

    while (1) {
        printf("\nMenu:\n");
        printf("1. Add at begin\n2. Append\n3. Add after\n4. Count\n5. Print forward\n6. Print backward\n");
        printf("7. Delete\n8. Reverse\n9. Search (exists?)\n10. Search (position)\n11. Bubble sort\n12. Selection sort\n13. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter data: ");
                scanf("%d", &data);
                add_at_begin(data);
                break;
            case 2:
                printf("Enter data: ");
                scanf("%d", &data);
                append(data);
                break;
            case 3:
                printf("Enter key and data: ");
                scanf("%d %d", &key, &data);
                add_after(key, data);
                break;
            case 4:
                printf("Count = %d\n", count());
                break;
            case 5:
                print_forward();
                break;
            case 6:
                printf("Backward: ");
                print_backward(head);
                printf("\n");
                break;
            case 7:
                printf("Enter value to delete: ");
                scanf("%d", &key);
                delet(key);
                break;
            case 8:
                reverse();
                printf("List reversed.\n");
                break;
            case 9:
                printf("Enter value to search: ");
                scanf("%d", &key);
                printf(search(key) ? "Found\n" : "Not found\n");
                break;
            case 10:
                printf("Enter value to find position: ");
                scanf("%d", &key);
                int pos;
                pos = search_position(key);
                if (pos == -1)
                    printf("Not found\n");
                else
                    printf("Found at position %d\n", pos);
                break;
            case 11:
                bubble_sort();
                printf("List sorted using bubble sort.\n");
                break;
            case 12:
                selection_sort();
                printf("List sorted using selection sort.\n");
                break;
            case 13:
                printf("Exiting...\n");
                exit(0);
            default:
                printf("Invalid choice.\n");
        }
    }

    return 0;
