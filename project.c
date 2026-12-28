#include <stdio.h>

struct Donation
{
    char food[50];
    int quantity;
    int status;
};

int main()
{
    struct Donation d[100];
    int count = 0;
    int choice, i, id;
    int available, distributed;

    do
    {
        printf("\n===== FOOD DONATION MANAGEMENT =====\n");
        printf("1. Add Food Donation\n");
        printf("2. View Available Donations\n");
        printf("3. Distribute Food\n");
        printf("4. View Summary\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                if(count < 100)
                {
                    printf("Enter food name: ");
                    scanf(" %49[^\n]", d[count].food);

                    printf("Enter quantity in kg: ");
                    scanf("%d", &d[count].quantity);

                    if(d[count].quantity > 0)
                    {
                        d[count].status = 0;

                        printf("\nDonation added successfully!");
                        printf("\nDonation ID: %d\n", count + 1);

                        count++;
                    }
                    else
                    {
                        printf("Invalid quantity!\n");
                    }
                }
                else
                {
                    printf("Donation storage is full!\n");
                }
                break;

            case 2:
                printf("\n--- AVAILABLE DONATIONS ---\n");

                for(i = 0; i < count; i++)
                {
                    if(d[i].status == 0)
                    {
                        printf("\nID: %d", i + 1);
                        printf("\nFood: %s", d[i].food);
                        printf("\nQuantity: %d kg\n",
                               d[i].quantity);
                    }
                }
                break;

            case 3:
                printf("Enter Donation ID to distribute: ");
                scanf("%d", &id);

                if(id >= 1 && id <= count)
                {
                    if(d[id - 1].status == 0)
                    {
                        d[id - 1].status = 1;
                        printf("Food distributed successfully!\n");
                    }
                    else
                    {
                        printf("Food already distributed!\n");
                    }
                }
                else
                {
                    printf("Invalid Donation ID!\n");
                }
                break;

            case 4:
                available = 0;
                distributed = 0;

                for(i = 0; i < count; i++)
                {
                    if(d[i].status == 0)
                        available++;
                    else
                        distributed++;
                }

                printf("\n--- DONATION SUMMARY ---\n");
                printf("Total Donations: %d\n", count);
                printf("Available: %d\n", available);
                printf("Distributed: %d\n", distributed);
                break;

            case 5:
                printf("Thank you for using the system!\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while(choice != 5);

    return 0;
}
