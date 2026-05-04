/*Problem: Deque (Double-Ended Queue)

A Deque is a linear data structure that allows insertion and deletion of elements from both the front and the rear. It provides more flexibility than a standard queue or stack.

Common Operations:
1. push_front(value): Insert an element at the front of the deque.
2. push_back(value): Insert an element at the rear of the deque.
3. pop_front(): Remove an element from the front of the deque.
4. pop_back(): Remove an element from the rear of the deque.
5. front(): Return the front element of the deque.
6. back(): Return the rear element of the deque.
7. empty(): Check whether the deque is empty.
8. size(): Return the number of elements in the deque.

Additional Operations:
- clear(): Remove all elements from the deque.
- erase(): Remove one or more elements from the deque.
- swap(): Swap contents of two deques.
- emplace_front(): Insert an element at the front without copying.
- emplace_back(): Insert an element at the rear without copying.
- resize(): Change the size of the deque.
- assign(): Replace elements with new values.
- reverse(): Reverse the order of elements.
- sort(): Sort the elements in ascending order.

Time Complexity:
- push_front, push_back, pop_front, pop_back, front, back, empty, size: O(1)
- clear, erase, resize, assign, reverse: O(n)
- sort: O(n log n)

Input:
- Sequence of deque operations with values (if applicable)

Output:
- Results of operations such as front, back, size, or the final state of the deque after all operations*/


#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int deque[MAX];
int front = -1, rear = -1;

// Check if empty
int isEmpty() {
    return (front == -1);
}

// Check if full
int isFull() {
    return (rear == MAX - 1);
}

// Push front
void push_front(int x) {
    if (front == 0) {
        printf("Deque Overflow at front\n");
        return;
    }
    if (isEmpty()) {
        front = rear = 0;
    } else {
        front--;
    }
    deque[front] = x;
}

// Push back
void push_back(int x) {
    if (isFull()) {
        printf("Deque Overflow at rear\n");
        return;
    }
    if (isEmpty()) {
        front = rear = 0;
    } else {
        rear++;
    }
    deque[rear] = x;
}

// Pop front
void pop_front() {
    if (isEmpty()) {
        printf("-1\n");
        return;
    }
    printf("%d\n", deque[front]);
    if (front == rear) {
        front = rear = -1;
    } else {
        front++;
    }
}

// Pop back
void pop_back() {
    if (isEmpty()) {
        printf("-1\n");
        return;
    }
    printf("%d\n", deque[rear]);
    if (front == rear) {
        front = rear = -1;
    } else {
        rear--;
    }
}

// Get front
void get_front() {
    if (isEmpty()) {
        printf("-1\n");
    } else {
        printf("%d\n", deque[front]);
    }
}

// Get back
void get_back() {
    if (isEmpty()) {
        printf("-1\n");
    } else {
        printf("%d\n", deque[rear]);
    }
}

// Size
void size() {
    if (isEmpty()) {
        printf("0\n");
    } else {
        printf("%d\n", rear - front + 1);
    }
}

// Clear deque
void clear() {
    front = rear = -1;
}

// Display deque
void display() {
    if (isEmpty()) {
        printf("Deque is empty\n");
        return;
    }
    for (int i = front; i <= rear; i++) {
        printf("%d ", deque[i]);
    }
    printf("\n");
}

// Reverse deque
void reverse() {
    if (isEmpty()) return;
    int i = front, j = rear;
    while (i < j) {
        int temp = deque[i];
        deque[i] = deque[j];
        deque[j] = temp;
        i++;
        j--;
    }
}

// Sort deque
void sort() {
    if (isEmpty()) return;
    for (int i = front; i <= rear; i++) {
        for (int j = i + 1; j <= rear; j++) {
            if (deque[i] > deque[j]) {
                int temp = deque[i];
                deque[i] = deque[j];
                deque[j] = temp;
            }
        }
    }
}

int main() {
    int choice, x;

    while (1) {
        scanf("%d", &choice);

        switch (choice) {
            case 1: // push_front
                scanf("%d", &x);
                push_front(x);
                break;

            case 2: // push_back
                scanf("%d", &x);
                push_back(x);
                break;

            case 3: // pop_front
                pop_front();
                break;

            case 4: // pop_back
                pop_back();
                break;

            case 5: // front
                get_front();
                break;

            case 6: // back
                get_back();
                break;

            case 7: // size
                size();
                break;

            case 8: // clear
                clear();
                break;

            case 9: // display
                display();
                break;

            case 10: // reverse
                reverse();
                break;

            case 11: // sort
                sort();
                break;

            case 0:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}