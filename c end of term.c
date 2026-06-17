#include <stdio.h>
#include <string.h>
#define MAX 100

struct Person {
    char id[20], names[50], gender[3], phone[15], cell[30], village[30], date[12];
};

struct Person records[MAX];
int count = 0;


void inputDetails(struct Person *p) {
    printf("Enter Names: ");                      scanf(" %[^\n]", p->names);
    printf("Enter Gender (M/F): ");               scanf("%s",  p->gender);
    printf("Enter Phone: ");                      scanf("%s",  p->phone);
    printf("Enter Cell: ");                       scanf("%s",  p->cell);
    printf("Enter Village: ");                    scanf("%s",  p->village);
    printf("Enter Starting Date (YYYY-MM-DD): ");  scanf("%s",  p->date);
}


int findRecord(char *searchID) {
    for (int i = 0; i < count; i++) {
        if (strcmp(records[i].id, searchID) == 0) return i;
    }
    return -1;
}

void addRecord() {
    if (count >= MAX) { printf("Storage full!\n"); return; }
    printf("Enter National ID: "); scanf("%s", records[count].id);
    inputDetails(&records[count]);
    count++;
    printf("Record added!\n");
}

void viewRecords() {
    if (count == 0) { printf("No records found.\n"); return; }
    printf("\n--- All Records (%d) ---\n", count);
    for (int i = 0; i < count; i++) {
        printf("\nRecord %d:\n", i + 1);
        printf("  ID      : %s\n", records[i].id);
        printf("  Names   : %s\n", records[i].names);
        printf("  Gender  : %s\n", records[i].gender);
        printf("  Phone   : %s\n", records[i].phone);
        printf("  Cell    : %s\n", records[i].cell);
        printf("  Village : %s\n", records[i].village);
        printf("  Date    : %s\n", records[i].date);
    }
}

void editRecord() {
    char searchID[20];
    printf("Enter National ID to edit: "); scanf("%s", searchID);
    int found = findRecord(searchID);
    if (found == -1) { printf("ID not found.\n"); return; }
    inputDetails(&records[found]);
    printf("Record updated!\n");
}

void deleteRecord() {
    char searchID[20];
    printf("Enter National ID to delete: "); scanf("%s", searchID);
    int found = findRecord(searchID);
    if (found == -1) { printf("ID not found.\n"); return; }
    for (int i = found; i < count - 1; i++) records[i] = records[i + 1];
    count--;
    printf("Record deleted!\n");
}

int main() {
    int choice;
    do {
        printf("\n=== UBUDEHE Records Management (Mayange Sector, Bugesera) ===\n");
        printf("1. Add New Record\n");
        printf("2. View All Records\n");
        printf("3. Edit Existing Record\n");
        printf("4. Delete Record\n");
        printf("0. Exit\n");
        printf("Enter Choice: "); scanf("%d", &choice);

        switch (choice) {
            case 1: addRecord(); break;
            case 2: viewRecords(); break;
            case 3: editRecord(); break;
            case 4: deleteRecord(); break;
        }
    } while (choice != 0);

    printf("Goodbye!\n");
    return 0;
}