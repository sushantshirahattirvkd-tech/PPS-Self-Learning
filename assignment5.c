#include <stdio.h> // Header file for standard input/output functions
int main() {
 // Declare variables used to store student information.
 int n = 3; // Number of students
 int rollNo; // Stores a student's roll number
 char name[50]; // Stores a student's name
 float marks; // Stores a student's marks
 // STEP 1: WRITE MULTIPLE STUDENT RECORDS TO A FILE
 // fopen() opens the file in write mode ("w").
 // It creates the file if it does not exist.
 // If the file already exists, its previous contents are erased.
 FILE *file = fopen("class_records.txt", "w");
 // Check whether the file was opened successfully.
 if (file == NULL) {
 printf("Error opening file for writing!\\n");
 return 1; // Exit with an error status
 }
 printf("--- Enter Details for %d Students ---\\n", n);
 // Repeat the input and writing process for each student.
 for (int i = 0; i < n; i++) {
 printf("\\nStudent %d:\\n", i + 1);
 // Read the student's roll number from the keyboard.
 printf("Enter Roll Number: ");
 scanf("%d", &rollNo);
 // Read a single-word name.
 // The width limit prevents writing beyond the name array.
 printf("Enter Name: ");
 scanf("%49s", name);
 // Read the student's marks.
 printf("Enter Marks: ");
 scanf("%f", &marks);
 // fprintf() writes formatted information to the opened file.
 // Each student's record is written on a separate line.
 // %.2f displays the marks with two digits after the decimal point.
 fprintf(file,
 "Roll: %d | Name: %s | Marks: %.2f\\n",
 rollNo, name, marks);
 }
 // fclose() closes the file after all records have been written.
 fclose(file);
 printf("\\nAll 3 records successfully written to 'class_records.txt'!\\n\\n");
 // STEP 2: READ ALL STUDENT RECORDS FROM THE FILE
 // Open the same file in read mode ("r").
 // The existing contents are preserved.
 file = fopen("class_records.txt", "r");
 // Check whether the file was opened successfully for reading.
 if (file == NULL) {
 printf("Error opening file for reading!\\n");
 return 1; // Exit with an error status
 }
 printf("--- Reading Records from class_records.txt ---\\n");
 // Temporary character array used to store each line read from the file. PPS Self-Learning | Assignment 5 Page 3
 char buffer[150];
 // fgets() reads one line at a time into buffer.
 // The loop stops when fgets() returns NULL (end of file or read error).
 while (fgets(buffer, sizeof(buffer), file) != NULL) {
 // Print the line that was just read from the file.
 printf("%s", buffer);
 }
 // Close the file after reading is complete.
 fclose(file);
 // Return 0 to indicate that the program finished successfully.
 return 0;
}
