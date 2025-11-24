// Online C compiler to run C program online
#include <stdio.h>

struct Reservation {
    int ticketNo;
    char passengerName[50];
    char destination[50];
    int seatNo;
};

int main() {
    
    struct Reservation bookings[] = {
        {1001, "Yash Mali", "Pune", 28},
        {1002, "Suraj Nagaje", "Banglore", 15},
        {1003, "Sanjay Iyer", "Chennai", 9},
        {1004, "Priya Singh", "Punjab", 30}
    };

    int total = sizeof(bookings) / sizeof(bookings[0]);
    int searchTicket, found = 0;

    printf("Enter ticket number to search: ");

    
    if (scanf("%d", &searchTicket) != 1) {
        printf("Invalid input! Please enter a numeric ticket number.\n");
        return 1;
    }

   
    for (int i = 0; i < total; i++) {
        if (bookings[i].ticketNo == searchTicket) {
            printf("\n--- Reservation Found ---\n");
            printf("Ticket Number  : %d\n", bookings[i].ticketNo);
            printf("Passenger Name : %s\n", bookings[i].passengerName);
            printf("Destination    : %s\n", bookings[i].destination);
            printf("Seat Number    : %d\n", bookings[i].seatNo);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("No reservation found with ticket number %d.\n", searchTicket);
    }

    return 0;
}
