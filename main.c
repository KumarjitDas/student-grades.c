#include <stdio.h>

int
main()
{
    float bengali, english, maths, history, science;

    printf("Bengali: ");
    scanf("%f", &bengali);
    printf("English: ");
    scanf("%f", &english);
    printf("Mathematics: ");
    scanf("%f", &maths);
    printf("History: ");
    scanf("%f", &history);
    printf("Science: ");
    scanf("%f", &science);

    double total = (bengali + english + maths + history + science) / 5.0;

    printf("Your grade is ");
    if (total >= 90.0) { printf("O (Outstanding).\n"); }
    else if (total >= 80.0) { printf("E (Excellent).\n"); }
    else if (total >= 70.0) { printf("A (Very good).\n"); }
    else if (total >= 60.0) { printf("B (Good).\n"); }
    else if (total >= 45.0) { printf("C (Fair).\n"); }
    else if (total >= 30.0) { printf("D (Below average).\n"); }
    else
    {
        printf("F (Fail).\n");
    }

    return 0;
}
