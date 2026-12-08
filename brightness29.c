#include <stdio.h>

int main(void)
{
    int rows;
    int columns;
    int rowIndex;
    int colIndex;
    int totalPixels;
    int darkPixelCount;
    int totalBrightness;
    int maxBrightness;
    int adjustedPixel;

    /* Read image dimensions */
    printf("Enter size of image: ");
    scanf("%d %d", &rows, &columns);

    int image[rows][columns];

    maxBrightness = 0;
    totalBrightness = 0;
    darkPixelCount = 0;
    totalPixels = rows * columns;

    /* Read pixel brightness values and compute statistics */
    rowIndex = 0;

    while (rowIndex < rows)
    {
        colIndex = 0;

        while (colIndex < columns)
        {
            scanf("%d", &image[rowIndex][colIndex]);

            if (image[rowIndex][colIndex] < 50)
            {
                darkPixelCount++;
            }

            totalBrightness += image[rowIndex][colIndex];

            if (image[rowIndex][colIndex] > maxBrightness)
            {
                maxBrightness = image[rowIndex][colIndex];
            }

            colIndex++;
        }

        rowIndex++;
    }

    /* Display original image */
    printf("\nImage:\n");
    rowIndex = 0;

    while (rowIndex < rows)
    {
        colIndex = 0;

        while (colIndex < columns)
        {
            printf("%d ", image[rowIndex][colIndex]);
            colIndex++;
        }

        printf("\n");
        rowIndex++;
    }

    /* Display brightness statistics */
    printf("\nDark pixels: %d", darkPixelCount);
    printf("\nAverage brightness: %.2f", (double)totalBrightness / totalPixels);
    printf("\nBrightest pixel: %d\n", maxBrightness);

    /* Display brightness-enhanced image capped at 255 */
    printf("\nNew image:\n");
    rowIndex = 0;

    while (rowIndex < rows)
    {
        colIndex = 0;

        while (colIndex < columns)
        {
            adjustedPixel = image[rowIndex][colIndex] + 20;

            if (adjustedPixel > 255)
            {
                printf("255 ");
            }
            else
            {
                printf("%d ", adjustedPixel);
            }

            colIndex++;
        }

        printf("\n");
        rowIndex++;
    }

    return 0;
}
