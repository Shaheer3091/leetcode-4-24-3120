#include <stdio.h>

struct Box {
    int length;
    int width;
    int height;
};

int main() {
    int n;
    int tunnelHeight;
    int i;

    printf("Enter the number of boxes: ");
    scanf("%d", &n);

    printf("Enter the tunnel height: ");
    scanf("%d", &tunnelHeight);

    struct Box boxes[n];

    for (i = 0; i < n; i++) {
        printf("Enter length, width and height of box %d: ", i + 1);
        scanf("%d %d %d", &boxes[i].length, &boxes[i].width, &boxes[i].height);
    }

    printf("\nVolumes of boxes that can pass through the tunnel:\n");
    for (i = 0; i < n; i++) {
        struct Box current = boxes[i];
        if (current.height < tunnelHeight) {
            int volume = current.length * current.width * current.height;
            printf("Box %d: Volume = %d\n", i + 1, volume);
        }
    }

    return 0;
}

