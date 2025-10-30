#include <stdio.h>
#include <string.h>

// Define structure for Students
typedef struct {
    char name[40];
    char grade[20];
    char club[40];
    char personality[100];
} Student;

// Define structure for Teachers
typedef struct {
    char name[40];
    char subject[30];
    char department[40];
    char personality[100];
} Teacher;

// Function prototypes
void displayStudents(Student s[], int n);
void displayTeachers(Teacher t[], int n);

int main() {
    // Initialize Students
    Student students[] = {
        {"Tanjiro Kamado", "High School 2nd Year", "Public Morals Committee", "Polite and kind; helps everyone sincerely"},
        {"Nezuko Kamado", "Junior High 3rd Year", "Home Economics Club", "Quiet, adorable, loves sweets and naps"},
        {"Zenitsu Agatsuma", "High School 2nd Year", "Music Club", "Dramatic, flirts often, but brave when needed"},
        {"Inosuke Hashibira", "High School 2nd Year", "Martial Arts Club", "Wild and loud; always picks fights"},
        {"Kanao Tsuyuri", "High School 3rd Year", "Student Council", "Silent, top student, decisive when needed"},
        {"Genya Shinazugawa", "High School 2nd Year", "Discipline Committee", "Rebellious yet soft-hearted"},
        {"Muichiro Tokito", "Junior High 3rd Year", "Art Club", "Absent-minded but talented at art"}
    };

    int numStudents = sizeof(students) / sizeof(students[0]);

    // Initialize Teachers
    Teacher teachers[] = {
        {"Giyu Tomioka", "Physical Education", "Sports Department", "Stoic and serious, barely talks"},
        {"Shinobu Kocho", "Science", "Science Department", "Cheerful but scary when provoked"},
        {"Kyojuro Rengoku", "Moral Education", "Humanities Department", "Passionate and loud; full of energy"},
        {"Tengen Uzui", "Music", "Arts Department", "Flashy and confident; adored by students"},
        {"Mitsuri Kanroji", "Home Economics", "Humanities Department", "Kind and loving; adored by everyone"},
        {"Obanai Iguro", "Mathematics", "Science Department", "Strict but gentle; secretly caring"},
        {"Gyomei Himejima", "Religious Studies", "Humanities Department", "Gentle giant; cries easily"},
        {"Sanemi Shinazugawa", "Discipline Officer", "Administration", "Short-tempered but deeply loyal"},
        {"Kagaya Ubuyashiki", "Principal", "Administration", "Wise and calm leader; respected by all"},
        {"Amane Ubuyashiki", "Vice Principal", "Administration", "Elegant and organized; keeps peace"},
        {"Tamayo", "School Nurse", "Health Department", "Gentle and intelligent; very caring"},
        {"Yushiro", "Assistant Nurse", "Health Department", "Jealous and grumpy but capable"},
        {"Muzan Kibutsuji", "Chairman", "Management Board", "Mysterious and strict; secretly feared"}
    };

    int numTeachers = sizeof(teachers) / sizeof(teachers[0]);

    // Display the data
    printf("\n🏫 KIMETSU GAKUEN (KIMETSU ACADEMY) — SCHOOL DATABASE 🏫\n");
    printf("----------------------------------------------------------\n");

    displayStudents(students, numStudents);
    displayTeachers(teachers, numTeachers);

    return 0;
}

// Function to display Students
void displayStudents(Student s[], int n) {
    printf("\n🎓 STUDENT DIRECTORY:\n");
    printf("----------------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("%2d. %-20s | %s | Club: %-20s\n", i + 1, s[i].name, s[i].grade, s[i].club);
        printf("    Personality: %s\n\n", s[i].personality);
    }
}

// Function to display Teachers
void displayTeachers(Teacher t[], int n) {
    printf("\n👩‍🏫 TEACHER & STAFF DIRECTORY:\n");
    printf("----------------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("%2d. %-20s | Subject: %-18s | Dept: %-18s\n",
               i + 1, t[i].name, t[i].subject, t[i].department);
        printf("    Personality: %s\n\n", t[i].personality);
    }
}
