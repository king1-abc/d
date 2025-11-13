#include <stdio.h>
#define MAX 100

int main() {
    int roll[MAX];
    int n, i, key, low, high, mid, found = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter roll numbers of students in SORTED order:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &roll[i]);
    }

    printf("Enter roll number to search: ");
    scanf("%d", &key);

    low = 0;
    high = n - 1;

    // Binary Search
    while (low <= high) {
        mid = (low + high) / 2;

        if (roll[mid] == key) {
            printf("Student with roll number %d attended the training program.\n", key);
            found = 1;
            break;
        } else if (roll[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (!found) {
        printf("Student with roll number %d did NOT attend the training program.\n", key);
    }
    return 0;
}
