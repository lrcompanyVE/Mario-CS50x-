#include <cs50.h>
#include <stdio.h>

void pyramidTAGS(int height,int i);

int main(void)
{

    int height;
    int i;


    do {

        height = get_int("Height: ");

    }

    while(height < 1);


    for (i = 0; i < height; i++){

        pyramidTAGS(height,i);

    }



}

void pyramidTAGS(int height,int i) {

    int spaces;

     for (int bricks = 0; bricks < i + 1; bricks++)
    {
        printf("#");

    }



    for (spaces = 0; spaces < i - 1; spaces++)
    {
        printf(" ");
    }

    printf("\n");

}
