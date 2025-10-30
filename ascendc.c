#include <stdio.h>
#include <string.h>

// Structure for Demon Slayer characters
struct Character {
    char name[40];
    char breathing[40];
    int age;
    char spouse[40];
};

// Function to swap two structures
void swap(struct Character *a, struct Character *b) {
    struct Character temp = *a;
    *a = *b;
    *b = temp;
}

// Bubble Sort (Ascending)
void sortAscending(struct Character arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j].age > arr[j + 1].age) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
}

int main() {
    struct Character slayers[] = {
        {"Tanjiro Kamado", "Sun Breathing (Hinokami Kagura)", 15, "Kanao Tsuyuri"},
        {"Nezuko Kamado", "Demon Blood Power (Humanized)", 14, "Zenitsu Agatsuma"},
        {"Zenitsu Agatsuma", "Thunder Breathing", 16, "Nezuko Kamado"},
        {"Inosuke Hashibira", "Beast Breathing", 15, "None"},
        {"Kanao Tsuyuri", "Flower Breathing", 16, "Tanjiro Kamado"},
        {"Giyu Tomioka", "Water Breathing", 21, "None"},
        {"Kyojuro Rengoku", "Flame Breathing", 20, "None"},
        {"Tengen Uzui", "Sound Breathing", 23, "Makio, Suma, Hinatsuru"},
        {"Mitsuri Kanroji", "Love Breathing", 19, "Obanai Iguro"},
        {"Obanai Iguro", "Serpent Breathing", 21, "Mitsuri Kanroji"},
        {"Muichiro Tokito", "Mist Breathing", 14, "None"},
        {"Gyomei Himejima", "Stone Breathing", 27, "None"},
        {"Sanemi Shinazugawa", "Wind Breathing", 21, "None"},
        {"Shinobu Kocho", "Insect Breathing", 18, "None"}
    };

    int n = sizeof(slayers) / sizeof(slayers[0]);
    sortAscending(slayers, n);

    printf("\n⚔️ DEMON SLAYER CHARACTERS (Ascending Order by Age)\n");
    printf("-------------------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("%2d. %-20s | %-32s | Age: %-2d | Spouse: %s\n",
               i + 1, slayers[i].name, slayers[i].breathing, slayers[i].age, slayers[i].spouse);
    }
    return 0;
}
