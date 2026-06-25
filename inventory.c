#include <stdio.h>
#include <string.h>

int count = 0;

struct Product {
    int pid;
    char name[50];
    float price;
    int quantity;
};

struct Product p[100];

// =====> function: add
void add_product()
{
    printf("how many products do u want to add?\n");
    int ip;
    scanf("%d", &ip);
    for (int i = 0; i < ip; i++)
    {
        printf("enter product id\n");
        scanf("%d", &p[count].pid);
        printf("enter product name\n");
        scanf("%s", p[count].name);
        printf("enter price\n");
        scanf("%f", &p[count].price);
        printf("enter quantity\n");
        scanf("%d", &p[count].quantity);
        printf("product %d added!\n", count + 1);
        count++;
    }
}

// =====> function: view
void view_product()
{
    if (count == 0)
    {
        printf("no product records found!\n");
        return;
    }
    printf("\n%-10s %-20s %-10s %-10s\n", "Prod ID", "Name", "Price", "Quantity");
    printf("----------------------------------------------------\n");
    for (int i = 0; i < count; i++)
    {
        printf("%-10d %-20s %-10.2f %-10d\n", p[i].pid, p[i].name, p[i].price, p[i].quantity);
    }
}

// =====> function: update
void update_product()
{
    int id;
    printf("enter product id to update details\n");
    scanf("%d", &id);

    int found = 0;
    for (int i = 0; i < count; i++)
    {
        if (id == p[i].pid)
        {
            found = 1;
            printf("1.update name\n2.update price\n3.update quantity\n4.update all\n5.exit\nenter choice\n");
            int choice;
            scanf("%d", &choice);

            if (choice == 1)
            {
                printf("enter new name\n");
                char newname[50];
                scanf("%s", newname);
                strcpy(p[i].name, newname);
                printf("name updated!\n");
            }
            else if (choice == 2)
            {
                printf("enter new price\n");
                scanf("%f", &p[i].price);
                printf("price updated!\n");
            }
            else if (choice == 3)
            {
                printf("enter new quantity\n");
                scanf("%d", &p[i].quantity);
                printf("quantity updated!\n");
            }
            else if (choice == 4)
            {
                printf("enter new name\n");
                char newname[50];
                scanf("%s", newname);
                strcpy(p[i].name, newname);
                printf("enter new price\n");
                scanf("%f", &p[i].price);
                printf("enter new quantity\n");
                scanf("%d", &p[i].quantity);
                printf("all details updated!\n");
            }
            else
            {
                printf("exiting update.\n");
            }

            printf("\nupdated record:\n");
            printf("%-10d %-20s %-10.2f %-10d\n", p[i].pid, p[i].name, p[i].price, p[i].quantity);
            break;
        }
    }

    if (found == 0)
    {
        printf("no record found!\n");
    }
}

// =====> function: delete
void delete_product()
{
    int id;
    printf("enter product id to delete\n");
    scanf("%d", &id);

    int found = 0;
    for (int i = 0; i < count; i++)
    {
        if (id == p[i].pid)
        {
            found = 1;
            printf("product %s deleted!\n", p[i].name);
            // shift remaining products left
            for (int j = i; j < count - 1; j++)
            {
                p[j] = p[j + 1];
            }
            count--;
            break;
        }
    }

    if (found == 0)
    {
        printf("no record found!\n");
    }
}

// =====> main
int main()
{
    int ip;
    do {
        printf("\nwelcome to IMS\n1.Add\n2.View\n3.Update\n4.Delete\n5.Exit!\nEnter yr choice:\n");
        scanf("%d", &ip);
        switch (ip)
        {
            case 1: {
                add_product();
                break;
            }
            case 2: {
                view_product();
                break;
            }
            case 3: {
                update_product();
                break;
            }
            case 4: {
                delete_product();
                break;
            }
            case 5: {
                printf("exit\n");
                break;
            }
            default: {
                printf("invalid ip!\n");
            }
        }
    } while (ip != 5);

    return 0;
}
