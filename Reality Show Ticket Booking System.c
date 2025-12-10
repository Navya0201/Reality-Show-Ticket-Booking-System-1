#include <stdio.h>
#include <string.h>

#define MAX 100

struct Booking {
    char name[50];
    char showName[50];
    int tickets;
    float amount;
};

int main() {
    struct Booking bookings[MAX];
    int choice, totalBookings = 0;

    // Show details
    char shows[3][50] = {
        "Super Singer Reality Show",
        "Dance Plus Championship",
        "Comedy Stars Battle"
    };
    float prices[3] = {499.0, 699.0, 399.0};

    while (1) {
        printf("\n================ Reality Show Ticket Booking System ================\n");
        printf("1. View Shows\n");
        printf("2. Book Ticket\n");
        printf("3. View All Bookings\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("\nAvailable Reality Shows:\n");
            for (int i = 0; i < 3; i++) {
                printf("%d. %s - Rs %.2f\n", i + 1, shows[i], prices[i]);
            }
        }
        else if (choice == 2) {
            int showChoice;
            struct Booking b;

            printf("\nEnter your name: ");
            scanf(" %[^\n]", b.name);

            printf("\nSelect Show:\n");
            for (int i = 0; i < 3; i++) {
                printf("%d. %s - Rs %.2f\n", i + 1, shows[i], prices[i]);
            }
            printf("Enter show number: ");
            scanf("%d", &showChoice);

            if (showChoice < 1 || showChoice > 3) {
                printf("Invalid show choice!\n");
                continue;
            }

            strcpy(b.showName, shows[showChoice - 1]);

            printf("Enter number of tickets: ");
            scanf("%d", &b.tickets);

            b.amount = b.tickets * prices[showChoice - 1];

            bookings[totalBookings++] = b;

            printf("\nBooking Successful!\n");
            printf("Name: %s\n", b.name);
            printf("Show: %s\n", b.showName);
            printf("Tickets: %d\n", b.tickets);
            printf("Total Amount: Rs %.2f\n", b.amount);
        }
        else if (choice == 3) {
            if (totalBookings == 0) {
                printf("\nNo bookings made yet.\n");
            } else {
                printf("\n========= All Bookings =========\n");
                for (int i = 0; i < totalBookings; i++) {
                    printf("\nBooking %d\n", i + 1);
                    printf("Name: %s\n", bookings[i].name);
                    printf("Show: %s\n", bookings[i].showName);
                    printf("Tickets: %d\n", bookings[i].tickets);
                    printf("Amount Paid: Rs %.2f\n", bookings[i].amount);
                }
            }
        }
        else if (choice == 4) {
            printf("\nThank you for using the system!\n");
            break;
        }
        else {
            printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
