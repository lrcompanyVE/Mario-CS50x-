#include <cs50.h>
#include <stdio.h>

void pyramidTAGS(int height, int i);

int main(void)
{

    int height;
    int i;

    do
    {
        height = get_int("Height: ");
    }

    while (height < 1);

    for (i = 0; i < height; i++)
    {
        pyramidTAGS(height, i);
    }
}

void pyramidTAGS(int height, int i)
{

    int spaces;

    for (spaces = 0; spaces < height - i - 1; spaces++)
    {
        printf(" ");
    }

    for (int bricks = 0; bricks < i + 1; bricks++)
    {
        printf("#");
    }

    printf("  ");

    for (int bricks = 0; bricks < i + 1; bricks++)
    {
        printf("#");
    }

    printf("\n");
}
