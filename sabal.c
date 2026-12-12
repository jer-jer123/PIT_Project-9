
#include <stdio.h>

int main() {
    int books[10];
    int total = 0;
    int highest, lowest;
    int count = 0;
    float average;

    printf("LIBRARY BORROWING ANALYSIS\n");

    for (int i = 0; i < 10; i++) {
        printf("Enter books borrowed by Student %d: ", i + 1);
        scanf("%d", &books[i]);

        total = total + books[i];

        if (i == 0) {
            highest = books[i];
            lowest = books[i];
        } else {
            if (books[i] > highest) {
                highest = books[i];
            }

            if (books[i] < lowest) {
                lowest = books[i];
            }
        }

        if (books[i] >= 5) {
            count++;
        } else {
            count = count;
        }
    }

    average = total / 10.0;

    printf("\n===== RESULTS =====\n");

    for (int i = 0; i < 10; i++) {
        printf("Student %d: %d books\n", i + 1, books[i]);
    }

    printf("\nTotal Books Borrowed: %d\n", total);
    printf("Average Books Borrowed: %.2f\n", average);
    printf("Highest Number of Books: %d\n", highest);
    printf("Lowest Number of Books: %d\n", lowest);
    printf("Students who borrowed 5 books or more: %d\n", count);

    return 0;
}
