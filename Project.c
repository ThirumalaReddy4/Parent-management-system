#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

// Define constants
#define MAX_PARENTS 100
#define MAX_NAME_LEN 50
#define MAX_CONTACT_LEN 15
#define MAX_ADDRESS_LEN 100
#define DATA_FILE "parents.dat"

// Parent structure
typedef struct {
    int id;
    char name[MAX_NAME_LEN];
    char contact[MAX_CONTACT_LEN]; // Phone number
    char email[MAX_NAME_LEN];
    char address[MAX_ADDRESS_LEN];
    int studentID; // Associated student ID
    char studentName[MAX_NAME_LEN];
    char relation[20]; // e.g., "Father", "Mother", "Guardian"
} Parent;

// Global array and counter
Parent parents[MAX_PARENTS];
int parentCount = 0;

// Function prototypes
void loadParentsFromFile();
void saveParentsToFile();
void addParent();
void viewParents();
void searchParent();
void updateParent();
void deleteParent();
void sortParentsByID();
void sortParentsByName();
void displayParent(Parent p);
int isValidEmail(char *email);
void clearInputBuffer();
int getValidInt(char *prompt);
void getValidString(char *prompt, char *buffer, int maxLen);
void getValidContact(char *buffer);
void printHeader();
void printMenu();

// Load parents from file
void loadParentsFromFile() {
    FILE *file = fopen(DATA_FILE, "rb");
    if (file == NULL) {
        printf("No existing data file found. Starting fresh.\n");
        return;
    }
    parentCount = fread(parents, sizeof(Parent), MAX_PARENTS, file);
    fclose(file);
    printf("Data loaded successfully. %d parents found.\n", parentCount);
}

// Save parents to file
void saveParentsToFile() {
    FILE *file = fopen(DATA_FILE, "wb");
    if (file == NULL) {
        printf("Error saving data to file.\n");
        return;
    }
    fwrite(parents, sizeof(Parent), parentCount, file);
    fclose(file);
    printf("Data saved successfully.\n");
}

// Add a new parent
void addParent() {
    if (parentCount >= MAX_PARENTS) {
        printf("Parent list is full! Cannot add more parents.\n");
        return;
    }
    Parent p;
    p.id = getValidInt("Enter Parent ID: ");
    // Check for duplicate ID
    for (int i = 0; i < parentCount; i++) {
        if (parents[i].id == p.id) {
            printf("Parent ID already exists. Please use a unique ID.\n");
            return;
        }
    }
    getValidString("Enter Parent Name: ", p.name, MAX_NAME_LEN);
    getValidContact(p.contact);
    do {
        getValidString("Enter Email: ", p.email, MAX_NAME_LEN);
    } while (!isValidEmail(p.email));
    getValidString("Enter Address: ", p.address, MAX_ADDRESS_LEN);
    p.studentID = getValidInt("Enter Associated Student ID: ");
    getValidString("Enter Associated Student Name: ", p.studentName, MAX_NAME_LEN);
    getValidString("Enter Relation (e.g., Father, Mother, Guardian): ", p.relation, 20);
    parents[parentCount++] = p;
    printf("Parent added successfully!\n");
    saveParentsToFile();
}

// View all parents
void viewParents() {
    if (parentCount == 0) {
        printf("No parents to display.\n");
        return;
    }
    printHeader();
    for (int i = 0; i < parentCount; i++) {
        displayParent(parents[i]);
    }
}

// Search parent by ID
void searchParent() {
    int id = getValidInt("Enter Parent ID to search: ");
    for (int i = 0; i < parentCount; i++) {
        if (parents[i].id == id) {
            printf("Parent Found:\n");
            displayParent(parents[i]);
            return;
        }
    }
    printf("Parent not found.\n");
}

// Update parent information
void updateParent() {
    int id = getValidInt("Enter Parent ID to update: ");
    for (int i = 0; i < parentCount; i++) {
        if (parents[i].id == id) {
            printf("Current details:\n");
            displayParent(parents[i]);
            printf("Enter new details (leave blank to keep current):\n");
            char temp[MAX_NAME_LEN];
            getValidString("Name: ", temp, MAX_NAME_LEN);
            if (strlen(temp) > 0) strcpy(parents[i].name, temp);
            getValidContact(temp);
            if (strlen(temp) > 0) strcpy(parents[i].contact, temp);
            getValidString("Email: ", temp, MAX_NAME_LEN);
            if (strlen(temp) > 0 && isValidEmail(temp)) strcpy(parents[i].email, temp);
            getValidString("Address: ", temp, MAX_ADDRESS_LEN);
            if (strlen(temp) > 0) strcpy(parents[i].address, temp);
            int newSID = getValidInt("Student ID: ");
            if (newSID > 0) parents[i].studentID = newSID;
            getValidString("Student Name: ", temp, MAX_NAME_LEN);
            if (strlen(temp) > 0) strcpy(parents[i].studentName, temp);
            getValidString("Relation: ", temp, 20);
            if (strlen(temp) > 0) strcpy(parents[i].relation, temp);
            printf("Parent updated successfully!\n");
            saveParentsToFile();
            return;
        }
    }
    printf("Parent not found.\n");
}

// Delete a parent
void deleteParent() {
    int id = getValidInt("Enter Parent ID to delete: ");
    for (int i = 0; i < parentCount; i++) {
        if (parents[i].id == id) {
            for (int j = i; j < parentCount - 1; j++) {
                parents[j] = parents[j + 1];
            }
            parentCount--;
            printf("Parent deleted successfully!\n");
            saveParentsToFile();
            return;
        }
    }
    printf("Parent not found.\n");
}

// Sort parents by ID
void sortParentsByID() {
    for (int i = 0; i < parentCount - 1; i++) {
        for (int j = 0; j < parentCount - i - 1; j++) {
            if (parents[j].id > parents[j + 1].id) {
                Parent temp = parents[j];
                parents[j] = parents[j + 1];
                parents[j + 1] = temp;
            }
        }
    }
    printf("Parents sorted by ID.\n");
}

// Sort parents by name
void sortParentsByName() {
    for (int i = 0; i < parentCount - 1; i++) {
        for (int j = 0; j < parentCount - i - 1; j++) {
            if (strcmp(parents[j].name, parents[j + 1].name) > 0) {
                Parent temp = parents[j];
                parents[j] = parents[j + 1];
                parents[j + 1] = temp;
            }
        }
    }
    printf("Parents sorted by name.\n");
}

// Display a single parent
void displayParent(Parent p) {
    printf("%-5d %-20s %-15s %-25s %-30s %-5d %-20s %-15s\n",
           p.id, p.name, p.contact, p.email, p.address, p.studentID, p.studentName, p.relation);
}

// Validate email (basic check)
int isValidEmail(char *email) {
    if (strchr(email, '@') == NULL || strchr(email, '.') == NULL) return 0;
    return 1;
}

// Clear input buffer
void clearInputBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// Get valid integer input
int getValidInt(char *prompt) {
    int value;
    while (1) {
        printf("%s", prompt);
        if (scanf("%d", &value) == 1) {
            clearInputBuffer();
            return value;
        } else {
            printf("Invalid input. Please enter a number.\n");
            clearInputBuffer();
        }
    }
}

// Get valid string input
void getValidString(char *prompt, char *buffer, int maxLen) {
    printf("%s", prompt);
    fgets(buffer, maxLen, stdin);
    buffer[strcspn(buffer, "\n")] = 0; // Remove newline
}

// Get valid contact (phone number)
void getValidContact(char *buffer) {
    while (1) {
        printf("Enter Contact Number: ");
        fgets(buffer, MAX_CONTACT_LEN, stdin);
        buffer[strcspn(buffer, "\n")] = 0;
        if (strlen(buffer) >= 10 && strlen(buffer) <= 14) { // Basic length check
            int valid = 1;
            for (int i = 0; i < strlen(buffer); i++) {
                if (!isdigit(buffer[i]) && buffer[i] != '-' && buffer[i] != '+') {
                    valid = 0;
                    break;
                }
            }
            if (valid) return;
        }
        printf("Invalid contact number. Please enter a valid phone number.\n");
    }
}

// Print table header
void printHeader() {
    printf("%-5s %-20s %-15s %-25s %-30s %-5s %-20s %-15s\n",
           "ID", "Name", "Contact", "Email", "Address", "StuID", "Student Name", "Relation");
    printf("--------------------------------------------------------------------------------------------------------------------\n");
}

// Print menu
void printMenu() {
    printf("\n=== School Parent Management System ===\n");
    printf("1. Add Parent\n");
    printf("2. View All Parents\n");
    printf("3. Search Parent by ID\n");
    printf("4. Update Parent\n");
    printf("5. Delete Parent\n");
    printf("6. Sort Parents by ID\n");
    printf("7. Sort Parents by Name\n");
    printf("8. Save Data\n");
    printf("9. Exit\n");
    printf("Enter your choice: ");
}

// Main function
int main() {
    loadParentsFromFile();
    int choice;
    while (1) {
        printMenu();
        choice = getValidInt("");
        switch (choice) {
            case 1:
                addParent();
                break;
            case 2:
                viewParents();
                break;
            case 3:
                searchParent();
                break;
            case 4:
                updateParent();
                break;
            case 5:
                deleteParent();
                break;
            case 6:
                sortParentsByID();
                break;
            case 7:
                sortParentsByName();
                break;
            case 8:
                saveParentsToFile();
                break;
            case 9:
                printf("Exiting program. Data saved automatically.\n");
                saveParentsToFile();
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}
