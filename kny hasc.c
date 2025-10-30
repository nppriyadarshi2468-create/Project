#include <stdio.h>

// Define a structure to hold Hashira data
struct Hashira {
    char name[30];
    char breathingStyle[40];
    int age;
};

int main() {
    // Create an array of Hashira structures
    struct Hashira hashiras[] = {
        {"Giyu Tomioka", "Water Breathing", 21},
        {"Kyojuro Rengoku", "Flame Breathing", 22},
        {"Tengen Uzui", "Sound Breathing", 27},
        {"Shinobu Kocho", "Insect Breathing", 18},
        {"Mitsuri Kanroji", "Love Breathing", 19},
        {"Muichiro Tokito", "Mist Breathing", 14},
        {"Gyomei Himejima", "Stone Breathing", 27},
        {"Sanemi Shinazugawa", "Wind Breathing", 21},
        {"Obanai Iguro", "Serpent Breathing", 21}
    };

    int n = sizeof(hashiras) / sizeof(hashiras[0]);

    printf("Hashira List with Breathing Styles and Ages:\n\n");
    for (int i = 0; i < n; i++) {
        printf("Name: %s\n", hashiras[i].name);
        printf("Breathing Style: %s\n", hashiras[i].breathingStyle);
        printf("Age: %d\n\n", hashiras[i].age);
    }    

    return 0;
}
