#include <stdio.h>

int main() {
    char food;
    int qty, bill = 0;

    // Read food type and quantity
    scanf(" %c", &food);
    scanf("%d", &qty);

    switch (food) {
        case 'B':
            bill = qty * 200;
            break;
        case 'F':
            bill = qty * 50;
            break;
        case 'P':
            bill = qty * 500;
            break;
        case 'S':
            bill = qty * 150;
            break;
        default:
            bill = 0;
    }

    printf("%d", bill);
    return 0;
}
