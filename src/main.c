#include <stdio.h>
#include <string.h>

#include "bst.h"

int main()
{
    Node *root = NULL;

    int choice;
    char stationName[100];

    while (1)
    {
        printf("\n=================================\n");
        printf("      Transport Manager\n");
        printf("=================================\n");
        printf("1. Add station\n");
        printf("2. Search station\n");
        printf("3. Print all stations\n");
        printf("4. Delete station\n");
        printf("5. Exit\n");
        printf("\nEnter choice: ");

        scanf("%d", &choice);
        getchar(); // remove newline

        switch (choice)
        {
            case 1:

                printf("\nEnter station name: ");

                fgets(stationName, sizeof(stationName), stdin);

                stationName[strcspn(stationName, "\n")] = '\0';

                root = insertNode(root, stationName);

                printf("Station added successfully.\n");

                break;

            case 2:

                printf("\nEnter station to search: ");

                fgets(stationName, sizeof(stationName), stdin);

                stationName[strcspn(stationName, "\n")] = '\0';

                if(searchNode(root, stationName))
                {
                    printf("Station found!\n");
                }
                else
                {
                    printf("Station not found.\n");
                }

                break;

            case 3:

                printf("\nStations:\n");
                printf("-----------------------------\n");

                if(root == NULL)
                {
                    printf("No stations available.\n");
                }
                else
                {
                    printTree(root);
                }

                break;

                

            case 4:

                printf("\nEnter station name to delete: ");

                fgets(stationName, sizeof(stationName), stdin);

                stationName[strcspn(stationName, "\n")] = '\0';

                root = deleteNode(root, stationName);

                printf("Station deleted successfully.\n");

                break;
                
            case 5:

                freeTree(root);

                printf("\nThank you for using Transport Manager!\n");

                return 0;

            default:

                printf("\nInvalid choice.\n");
        }
    }
}