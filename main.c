#include <stdio.h>

int main()
{
    FILE *fp;
    int choice;
    char text[300];
    char ch;

    while (1)
    {
        printf("\n===== FILE MANAGEMENT SYSTEM =====\N");
        printf("1. Create / Write File\n");
        printf("2. read File\n");
        printf("3. Append Data\n");
        printf("4. Exit\n");
        printf("Enter your choice:");
        scanf("%d", &choice);
        getchar();

        switch (choice)
        {
        case 1:
            fp =fopen("data.txt", "w");
            if (fp == NULL)
            {
               printf("File could not be opened.\n");
               break;
            }

            printf("Enter text:");
            fgets(text, sizeof(text), stdin);

            fprintf(fp, "%s",text);
            fclose(fp);

            printf("Data written successfully!\n");
            break;

        case 2:
            fp = fopen("data.txt", "r");

            if (fp == NULL)
            {
                printf("File does not exist.\n");
                break;
            }

            printf("\nFile Content:\n");

                while ((ch = fgetc(fp)) != EOF)
                {
                    printf("%c", ch);
                }

                fclose(fp);
                break;

         case 3:
              fp = fopen("data.txt", "a");

              if (fp == NULL)
              {
                  printf("File could not be opened.\n");
                  break;
              }

              printf("Enter new text: ");
              fgets(text, sizeof(text), stdin);
              fprintf(fp, "%s",text);
              fclose(fp);

              printf("Data appened successfully!\n");
              break;

         case 4:
             printf("Exiting program...\n");
             return 0;

         default:
             printf("Invalid choice!\n");
                }
            }

            return 0;
        }


