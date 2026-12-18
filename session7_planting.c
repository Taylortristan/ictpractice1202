#include <stdio.h>

int main(void)
{
    int rain, crop;

    printf("PLANTING ADVISOR - Group 00\n");

    printf("Rainfall last week (mm, 0 to 300): ");
    if (!read_whole(&rain) || rain < 0 || rain > 300)
    {
        printf("Rainfall must be a whole number from 0 to 300.\n");
        return 1;
    }

    printf("Crop (1 maize, 2 beans, 3 coffee, 4 matooke): ");
    if (!read_whole(&crop) || crop < 1 || crop > 4)
    {
        printf("Crop must be 1, 2, 3 or 4.\n");
        return 1;
    }

    if (rain <= 9)
    {
        printf("Too dry: do not plant. Water young plants.\n");
    }
    else if (rain <= 24)
    {
        printf("Light rain: plant only if you can water.\n");
    }
    else if (rain <= 60)
    {
        printf("Good rain: plant now.\n");
    }
    else
    {
        printf("Heavy rain: wait, and clear the drainage.\n");
    }

    switch (crop)
    {
        case 1:
            printf("Tip: weed the maize after 3 weeks.\n");
            break;
        case 2:
            printf("Tip: beans must not stand in water.\n");
            break;
        case 3:
            printf("Tip: mulch around the coffee trees.\n");
            break;
        case 4:
            printf("Tip: remove extra matooke suckers.\n");
            break;
    }

    return 0;
}
