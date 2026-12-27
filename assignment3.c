
#include <stdio.h>

int main()
{
    int n = 3;
    int rollNo;
    char name[50];
    float marks;

    // STEP 1: Open file in write mode
    FILE *file = fopen("class_records.txt", "w");

    if (file == NULL)
    {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("--- Enter Details for %d Students ---\n", n);

    // STEP 2: Take input and write records
    for (int i = 0; i < n; i++)
    {
        printf("\nStudent %d:\n", i + 1);

        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        printf("Enter Name: ");
        scanf("%49s", name);

        printf("Enter Marks: ");
        scanf("%f", &marks);

        fprintf(file,
                "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // STEP 3: Close file
    fclose(file);

    printf("\nAll 3 records successfully written!\n");

    // STEP 4: Open file in read mode
    file = fopen("class_records.txt", "r");

    if (file == NULL)
    {
        printf("Error opening file for reading!\n");
        return 1;
    }

    // STEP 5: Read records
    printf("\n--- Reading Records from File ---\n");

    char buffer[150];

    while (fgets(buffer, sizeof(buffer), file) != NULL)
    {
        printf("%s", buffer);
    }

    // STEP 6: Close file
    fclose(file);

    return 0;
}
