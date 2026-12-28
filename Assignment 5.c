#include <stdio.h>

int main(void) {
    int n = 3;
    int rollNo;
    char name[50];
    float marks;

    // Open class_records.txt in write mode; existing contents are replaced.
    FILE *file = fopen("class_records.txt", "w");
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("--- Enter Details for %d Students ---\n", n);
    // Collect and write each student's record sequentially.
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);

        printf("Enter Roll Number: ");
        if (scanf("%d", &rollNo) != 1) {
            fclose(file);
            return 1;
        }

        printf("Enter Name: ");
        if (scanf("%49s", name) != 1) {
            fclose(file);
            return 1;
        }

        printf("Enter Marks: ");
        if (scanf("%f", &marks) != 1) {
            fclose(file);
            return 1;
        }

        // Format and write one record to the file.
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n", rollNo, name, marks);
    }

    // Flush and close the file after writing.
    fclose(file);
    printf("\nAll %d records successfully written to 'class_records.txt'!\n\n", n);

    // Reopen the file in read mode to verify the saved records.
    file = fopen("class_records.txt", "r");
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("--- Reading Records from class_records.txt ---\n");
    char buffer[150];
    // fgets returns NULL when the end of the file is reached.
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    // Release the file handle before exiting.
    fclose(file);
    return 0;
}
