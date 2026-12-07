//Store information of five employees using array of structures and array within structure.

#include <stdio.h>

struct Employee {
    int id;
    char name[25];
    int monthlySal[3]; // Array within structure
};

int main() {
    struct Employee emp[5] = { // Array of structure
        {1, "Aman",  {30000, 31000, 32000}},
        {2, "Neha",  {35000, 35000, 36000}},
        {3, "Kabir", {28000, 29000, 30000}},
        {4, "Priya", {40000, 41000, 42000}},
        {5, "Dev",   {33000, 34000, 34000}}
    };

    for (int i = 0; i < 5; i++) {
        int total = emp[i].monthlySal[0] + emp[i].monthlySal[1] + emp[i].monthlySal[2];
        printf("ID: %d | Name: %-6s | Q1 Total Salary: %d\n", emp[i].id, emp[i].name, total);
    }
    return 0;
}
