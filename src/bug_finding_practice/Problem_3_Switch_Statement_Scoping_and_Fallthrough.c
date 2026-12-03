#include <stdio.h>

void execute_command(int command, double price) {
    switch (command) {
        case 1:{
            const double tax_rate = 0.08; // Compilation error or scoping bug
            const double total = price * (1.0 + tax_rate);
            printf("Taxed Total: $%.2f\n", total);
            break;
        }
        case 2:
            printf("Standard Price: $%.2f\n", price);
            break;
        case 3:
            printf("Exiting menu.\n");
            break;
        default:
            printf("Invalid command.\n");
            break;
    }
}

int main(void) {
    execute_command(1, 100.0);
    return 0;
}