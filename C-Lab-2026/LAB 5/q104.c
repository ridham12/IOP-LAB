#include <stdio.h>

enum Color {
    RED = 1,
    GREEN,
    BLUE,
    YELLOW,
    CYAN,
    MAGENTA,
    WHITE,
    BLACK
};

int main() {
    int choice;
    enum Color c;

    printf("Select a color:\n");
    printf("1. RED\n2. GREEN\n3. BLUE\n4. YELLOW\n");
    printf("5. CYAN\n6. MAGENTA\n7. WHITE\n8. BLACK\n");
    printf("Enter your choice (1-8): ");
    scanf("%d", &choice);

    c = (enum Color)choice;

    switch (c) {
        case RED:
            printf("Color: RED -> Hex Code: #FF0000\n");
            break;
        case GREEN:
            printf("Color: GREEN -> Hex Code: #00FF00\n");
            break;
        case BLUE:
            printf("Color: BLUE -> Hex Code: #0000FF\n");
            break;
        case YELLOW:
            printf("Color: YELLOW -> Hex Code: #FFFF00\n");
            break;
        case CYAN:
            printf("Color: CYAN -> Hex Code: #00FFFF\n");
            break;
        case MAGENTA:
            printf("Color: MAGENTA -> Hex Code: #FF00FF\n");
            break;
        case WHITE:
            printf("Color: WHITE -> Hex Code: #FFFFFF\n");
            break;
        case BLACK:
            printf("Color: BLACK -> Hex Code: #000000\n");
            break;
        default:
            printf("Invalid color choice!\n");
            break;
    }

    return 0;
}
