#include<stdio.h>

struct Date
{
    int day;
    int month;
    int year;
};

void initDate(struct Date* ptrDate)
{
    ptrDate->day = 10;
    ptrDate->month = 3;
    ptrDate->year = 2000;
}

void printDateOnConsole(struct Date* ptrDate)
{
    
    printf("day :%d",ptrDate->day);
     printf("day :%d",ptrDate->month);
      printf("day :%d",ptrDate->year);
}

void acceptDateFromConsole(struct Date* ptrDate)
{
    printf("Enter day month year: ");
    scanf("%d %d %d", &ptrDate->day, &ptrDate->month, &ptrDate->year);
}

int main()
{
    struct Date d;
    int choice;

    do
    {
        printf("\n1. Init Date\n");
        printf("2. Accept Date\n");
        printf("3. Print Date\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1: initDate(&d); break;
            case 2: acceptDateFromConsole(&d); break;
            case 3: printDateOnConsole(&d); break;
            case 0: printf("Exit Program\n"); break;
            default: printf("Invalid Choice\n");
        }

    }while(choice!=0);

    return 0;
}