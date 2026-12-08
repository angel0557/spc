#include <stdio.h>

int main()
{
    int rows;
    int cols;
    int row;
    int col;
    int bookedSeats = 0;

    /* Input seating grid dimensions */
    scanf("%d %d", &rows, &cols);
    int seats[rows][cols];

    /* Read initial seat statuses and count booked seats */
    row = 0;
    while (row < rows)
    {
        col = 0;
        while (col < cols)
        {
            scanf("%d", &seats[row][col]);
            if (seats[row][col] == 1)
            {
                bookedSeats++;
            }
            col++;
        }
        row++;
    }

    /* Display initial seating layout */
    row = 0;
    while (row < rows)
    {
        col = 0;
        while (col < cols)
        {
            printf("%d", seats[row][col]);
            col++;
        }
        printf("\n");
        row++;
    }

    /* Display seat availability summary */
    printf("\nBooked seats: %d", bookedSeats);
    printf("\nAvailable seats: %d\n", rows * cols - bookedSeats);

    /* Input target seat coordinates and attempt booking */
    scanf("%d %d", &row, &col);
    if (seats[row][col] == 1)
    {
        printf("\nSeat booked\n");
    }
    else
    {
        printf("\nSeat available");
        seats[row][col] = 1;
        printf("\nSeat booked\n");

        /* Display updated seating layout */
        row = 0;
        while (row < rows)
        {
            col = 0;
            while (col < cols)
            {
                printf("%d", seats[row][col]);
                col++;
            }
            printf("\n");
            row++;
        }
    }

    return 0;
}
