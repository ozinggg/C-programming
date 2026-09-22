#include<stdio.h>
int main()
{
    float empcode, hra, da, ta;
    float basic, gross;
    int choice, present, absent;
    
    printf("========== Employee Salary Calculation ==========\n");
    printf("\n1. Manager\n");
    printf("\n2. Supervisor\n");
    printf("\n3. Office Attendee\n");

    printf("Enter your designation (1-3): ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            {
                basic= 40000;
                printf("\nDesignation: Manager\n");
                break;
            }

        case 2:
            {
                basic= 35000;
                printf("\nDesignation: Supervisor\n");
                break;
            }

        case 3:
            
            {
                basic= 15000;
                printf("\nDesignation: Office Attendee\n");
                break;
            }
        default:
            printf("\nInvalid choice. Please select a valid designation.\n");
            return 1;

    }

    printf("Enter the number of days present: ");
    scanf("%d", &present);

    if (present < 0 || present > 30) {
        printf("Invalid number of days. Please enter a value between 0 and 30.\n");
        return 1;
    }

    absent = 30 - present;
    

    return 0;
}