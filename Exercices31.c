#include <stdio.h>

int main() {
    int heure, minute, seconde;
    printf("Entrez l'heure (0-23): ");
    scanf("%d", &heure);
    printf("Entrez les minutes (0-59): ");
    scanf("%d", &minute);
    printf("Entrez les secondes (0-59): ");
    scanf("%d", &seconde);
    // زيادة ثانية واحدة
    seconde++;
    // معالجة التحول إذا تجاوزت 59 ثانية
    if (seconde == 60) {
        seconde = 0;
        minute++;
        if (minute == 60) {
            minute = 0;
            heure++;
            if (heure == 24) {
                heure = 0;
            }
        }
    }
    // عرض الوقت الجديد
    printf("L'heure apres une seconde est : %02d:%02d:%02d\n", heure, minute, seconde);

    return 0;
}


// #include <stdio.h>

// int main() {
//     int heures, minutes, secondes;

//     // إدخال القيم
//     printf("Entrez l'heure (0-23) : ");
//     scanf("%d", &heures);

//     printf("Entrez les minutes (0-59) : ");
//     scanf("%d", &minutes);

//     printf("Entrez les secondes (0-59) : ");
//     scanf("%d", &secondes);

//     // التحقق من القيم
//     if (heures < 0 || heures > 23 || minutes < 0 || minutes > 59 || secondes < 0 || secondes > 59) {
//         printf("Temps invalide !\n");
//     } else {
//         printf("Heure saisie : %02d:%02d:%02d\n", heures, minutes, secondes);
//     }

//     return 0;
// }




// #include <stdio.h>
// #include <time.h>

// int main() {
//     time_t now;
//     struct tm *local;

//     // الحصول على الوقت الحالي
//     time(&now);

//     // تحويل الوقت إلى صيغة محلية
//     local = localtime(&now);

//     // عرض الوقت بصيغة 24 ساعة
//     printf("Heure actuelle : %02d:%02d:%02d\n", 
//            local->tm_hour, local->tm_min, local->tm_sec);

//     return 0;
// }
