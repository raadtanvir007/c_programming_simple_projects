#include <stdio.h>

int main(){
    int marks[100];
    int n,i;
    int sum=0,highest,lowest,passed= 0;
    int second=0,secondFound=0;
    int count,current,next,freq;
    double average;

    printf("enter number of students (1-100): ");
    scanf("%d",&n);
    while (n<1 || n>100)
    {
        printf("Invalid N. Enter number of students (1-100): ");
        scanf("%d", &n);
    }

    for (i=0;i<n;i++)
    {
        printf("enter mark of Student %d: ",i+1);
        scanf("%d",&marks[i]);
        while (marks[i]<0 || marks[i]>100)
        {
            printf("invalid mark. enter mark of Student %d : ", i + 1);
            scanf("%d", &marks[i]);
        }
    }

    
    for (i = 0; i < n; i++)
        printf("student %d : %d\n", i + 1, marks[i]);

    highest=marks[0];
    lowest=marks[0];
    for (i=0;i<n;i++)
    {
        sum=sum+marks[i];
        if (marks[i]>highest)
            highest=marks[i];
        if (marks[i] <lowest)
            lowest=marks[i];
        if (marks[i]>=50)
            passed++;
    }
    average = (double)sum / n;

    
    printf("class average : %.2f\n", average);
    printf("highest mark  : %d\n", highest);
    printf("lowest mark   : %d\n", lowest);
    printf("Passed: %d out of %d\n", passed, n);

    for (i = 0; i < n; i++)
    {
        if (marks[i] < highest)
        {
            if (secondFound == 0 || marks[i] > second)
            {
                second = marks[i];
                secondFound = 1;
            }
        }
    }
    if (secondFound == 1)
        printf("Second ighest distinct mark : %d\n", second);
    else
        printf("Second highest distinct markdoe s not exist\n");


    count = 0;
    for (i=0;i<n;i++)
    {
        if (marks[i]>average)
        {
            printf("Student %d : %d\n",i+1,marks[i]);
            count++;
        }
    }
    if (count == 0)
        printf("No one scored above the class average.\n");
    else
        printf("Total: %d student is above avg\n",count);

    


    current = 101;
    while (1)
    {
        next = -1;
        for (i = 0; i < n; i++)
        {
            if (marks[i] < current && marks[i] > next)
                next = marks[i];
        }
        if (next == -1)
            break;

        freq = 0;
        for (i = 0; i < n; i++)
        {
            if (marks[i] == next)
                freq++;
        }
        printf("Mark %3d : %d student\n", next, freq);
        current = next;
    }

    return 0;
}