#include <stdio.h>

int main() {
    int testCases;
    scanf("%d", &testCases);

    while (testCases--) {
        int costGreen, costPurple;
        scanf("%d %d", &costGreen, &costPurple);

        int participants;
        scanf("%d", &participants);

        int solvedFirst = 0, solvedSecond = 0;

        for (int person = 0; person < participants; person++) {
            int firstSolved, secondSolved;
            scanf("%d %d", &firstSolved, &secondSolved);
            solvedFirst += firstSolved;
            solvedSecond += secondSolved;
        }

        long long optionOne = (long long)solvedFirst * costGreen + (long long)solvedSecond * costPurple;
        long long optionTwo = (long long)solvedFirst * costPurple + (long long)solvedSecond * costGreen;

        long long minCost = optionOne < optionTwo ? optionOne : optionTwo;
        printf("%lld\n", minCost);
    }

    return 0;
}
