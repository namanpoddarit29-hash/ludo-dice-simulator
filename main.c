#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int roll_one_die() {
    return (rand() % 6) + 1; // gives numbers from 1 to 6
}

int main() {
    int counts[13]; // to store counts for sums 2 to 12
    int i, die1, die2, sum;
    int rolls = 1000000; // number of rolls

    // set all counts to 0
    for (i = 0; i < 13; i++) {
        counts[i] = 0;
    }

    // seed random number generator
    srand(time(NULL));

    // roll dice many times
    for (i = 0; i < rolls; i++) {
        die1 = roll_one_die();
        die2 = roll_one_die();
        sum = die1 + die2;
        counts[sum]++; // increase count for that sum
    }

    // print results
    printf("Ludo Dice Distribution Report\n");
    printf("------------------------------\n");
    printf("Sum\tCount\tPercentage\n");

    for (sum = 2; sum <= 12; sum++) {
        float percent = (counts[sum] * 100.0) / rolls;
        printf("%2d\t%6d\t%8.2f%%\n", sum, counts[sum], percent);
    }

    printf("------------------------------\n");
    printf("Total Rolls = %d\n", rolls);

    return 0;
}
