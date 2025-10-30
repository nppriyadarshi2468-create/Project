/*
  reincarnations.c
  A simple C program that lists Demon Slayer (Kimetsu no Yaiba)
  characters and their modern-era reincarnations / descendants
  (epilogue-style mappings).
*/

#include <stdio.h>

typedef struct {
    char original[64];     // Original Taisho-era character
    char modern[64];       // Modern-era name (2025-era)
    char relation[32];     // "Descendant" or "Reincarnation"
    char role[80];         // Modern role / short description
    int modern_age;        // Approximate modern age (optional, -1 if unknown)
} Mapping;

int main(void) {
    Mapping list[] = {
        /* Kamado line */
        {"Tanjiro Kamado", "Sumihiko Kamado", "Descendant", "Cheerful high-school boy; resembles Tanjiro", 16},
        {"Kanao Tsuyuri", "Kanata Kamado", "Descendant", "Calm, studious; resembles Kanao (related to Sumihiko)", 18},

        /* Nezuko / Zenitsu line */
        {"Zenitsu Agatsuma", "Yoshiteru Agatsuma", "Descendant", "Energetic student; eldest sibling in modern family", 15},
        {"Nezuko Kamado", "Toko Agatsuma", "Descendant", "Gentle younger sister in the Agatsuma family", 13},

        /* Inosuke line */
        {"Inosuke Hashibira", "Aoba Hashibira", "Descendant", "Botanist who researches flowers (Blue Spider Lily rediscovery)", 28},

        /* Hashira reincarnations / descendants (representative examples) */
        {"Giyu Tomioka", "Giyu-lookalike (police)", "Reincarnation", "Police officer; calm protector of the city", 34},
        {"Sanemi Shinazugawa", "Sanemi-lookalike (police)", "Reincarnation", "Partner to Giyu-lookalike; rough but reliable", 33},
        {"Kyojuro Rengoku", "Rengoku-lookalike (civil servant)", "Reincarnation", "Optimistic public worker; always smiling", 30},
        {"Mitsuri Kanroji", "Mitsuri (modern) / spouse", "Reincarnation", "Runs a small diner with her partner (Obanai reincarnation)", 29},
        {"Obanai Iguro", "Obanai (modern) / spouse", "Reincarnation", "Runs a small diner with Mitsuri reincarnation; content life", 31},
        {"Gyomei Himejima", "Gyomei (modern)", "Reincarnation", "Kindergarten teacher adored by students", 45},
        {"Tengen Uzui", "Uzui-descendants (gymnasts)", "Descendant", "Famous gymnast triplets; flashy and confident", 25},
        {"Shinobu Kocho", "Shinobu-like (student)", "Reincarnation", "Schoolgirl with butterfly motif; cheerful and calm", 17},
        {"Muichiro Tokito", "Muichiro-like (student)", "Reincarnation", "Quiet schoolboy with a dreamy presence", 12},

        /* Ubuyashiki line */
        {"Kagaya Ubuyashiki", "Ubuyashiki descendants (public service)", "Descendant", "Family members serving in government / public service", -1},

        /* Extra placeholder examples that appear in epilogue-style scenes */
        {"Haganezuka Hotaru (smith)", "Kaname Haganezuka (craftsman)", "Reincarnation", "Passionate craftsman; still loves making swords", 40}
    };

    int n = sizeof(list) / sizeof(list[0]);

    printf("\nDemon Slayer — Taishō Era characters → Modern (2025) descendants / reincarnations\n");
    printf("--------------------------------------------------------------------------------\n\n");

    for (int i = 0; i < n; i++) {
        printf("%2d. %-22s  ->  %-20s  (%s)\n", i + 1,
               list[i].original, list[i].modern, list[i].relation);
        printf("     Role/Notes: %s", list[i].role);
        if (list[i].modern_age >= 0) {
            printf("  | Age: %d\n\n", list[i].modern_age);
        } else {
            printf("  | Age: N/A\n\n");
        }
    }

    printf("Note: Modern names and roles are based on the manga epilogue style (descendants/reincarnations).\n\n");
    return 0;
}


#include <stdio.h>
#include <string.h>

typedef struct {
    char original[50];
    char modern[60];
    char relation[20];
    char role[120];
    int modern_age;
} Character;

// Function to swap two Character structs
void swap(Character *a, Character *b) {
    Character temp = *a;
    *a = *b;
    *b = temp;
}

// Sort ascending by modern age
void sortAscending(Character arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j].modern_age > arr[j + 1].modern_age && arr[j+1].modern_age != -1) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
}

// Sort descending by modern age
void sortDescending(Character arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j].modern_age < arr[j + 1].modern_age) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
}

// Display the list
void displayList(Character arr[], int n, const char *title) {
    printf("\n%s\n", title);
    printf("-------------------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("%2d. %-20s → %-25s (%s)\n", i + 1,
               arr[i].original, arr[i].modern, arr[i].relation);
        printf("    Role/Notes: %s", arr[i].role);
        if (arr[i].modern_age >= 0)
            printf(" | Age: %d\n\n", arr[i].modern_age);
        else
            printf(" | Age: N/A\n\n");
    }
}

int main() {
    Character list[] = {
        {"Tanjiro Kamado", "Sumihiko Kamado", "Descendant", "Cheerful high-school boy; resembles Tanjiro", 16},
        {"Kanao Tsuyuri", "Kanata Kamado", "Descendant", "Calm, responsible; resembles Kanao", 18},
        {"Zenitsu Agatsuma", "Yoshiteru Agatsuma", "Descendant", "Energetic student; modern Tokyo kid", 15},
        {"Nezuko Kamado", "Toko Agatsuma", "Descendant", "Gentle younger sister", 13},
        {"Inosuke Hashibira", "Aoba Hashibira", "Descendant", "Botanist researching Blue Spider Lily", 28},
        {"Giyu Tomioka", "Giyu-lookalike (Police)", "Reincarnation", "Calm policeman guarding peace", 34},
        {"Sanemi Shinazugawa", "Sanemi-lookalike (Police)", "Reincarnation", "Hot-headed but loyal officer", 33},
        {"Kyojuro Rengoku", "Rengoku-lookalike", "Reincarnation", "Optimistic public worker", 30},
        {"Mitsuri Kanroji", "Modern Mitsuri (Diner Owner)", "Reincarnation", "Runs a diner with Obanai", 29},
        {"Obanai Iguro", "Modern Obanai (Diner Owner)", "Reincarnation", "Works with Mitsuri; calm and devoted", 31},
        {"Gyomei Himejima", "Modern Gyomei", "Reincarnation", "Kindergarten teacher; gentle soul", 45},
        {"Tengen Uzui", "Uzui Triplets (Gymnasts)", "Descendant", "Flashy gymnasts; popular athletes", 25},
        {"Shinobu Kocho", "Butterfly Student", "Reincarnation", "Smiling, bright schoolgirl", 17},
        {"Muichiro Tokito", "Quiet Modern Student", "Reincarnation", "Dreamy, kind schoolboy", 12},
        {"Kagaya Ubuyashiki", "Ubuyashiki Family (Modern)", "Descendant", "Family in public service", -1}
    };

    int n = sizeof(list) / sizeof(list[0]);
    Character asc[n], desc[n];
    
    // Copy list to preserve original for both sorts
    memcpy(asc, list, sizeof(list));
    memcpy(desc, list, sizeof(list));

    // Sort lists
    sortAscending(asc, n);
    sortDescending(desc, n);

    // Display results
    displayList(asc, n, "📈 Ascending Order (Youngest → Oldest):");
    displayList(desc, n, "📉 Descending Order (Oldest → Youngest):");

    return 0;
}
