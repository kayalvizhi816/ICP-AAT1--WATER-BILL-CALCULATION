#include <stdio.h>

int main() {
    int user_home, flats;
    float water_consp, water_cost = 0, sanitary_cost = 0;

    printf("- - - - Water Bill Calculator- - - -\n");
    printf("Choose your home type from the following: 1 - Domestic, 2 - Domestic High Rise\n");
    printf("Enter your choice (just enter the number - 1 or 2): ");
    scanf("%d", &user_home);

    switch (user_home) {
        case 1:
            printf("Enter water consumption in kilolitres (do not use commas): ");
            scanf("%f", &water_consp);

            if (water_consp >= 0 && water_consp <= 8) {
                water_cost = water_consp * 8.5;
            }
            else if (water_consp > 8 && water_consp <= 25) {
                water_cost = (water_consp - 8) * 14 + 8 * 8.5;
            }
            else if (water_consp > 25 && water_consp <= 50) {
                water_cost = (water_consp - 25) * 34
                           + 8 * 8.5 + 17 * 14;
            }
            else if (water_consp > 50 && water_consp <= 100) {
                water_cost = (water_consp - 50) * 55
                           + 8 * 8.5 + 17 * 14 + 25 * 55;
            }
            else if (water_consp > 100) {
                water_cost = (water_consp - 100) * 55
                           + 8 * 8.5 + 17 * 14
                           + 25 * 55 + 50 * 55;
            }
            else {
                printf("Invalid input!\n");
                return 0;
            }

            sanitary_cost = water_cost * 0.5;
            water_cost = sanitary_cost + water_cost;
            break;

        case 2:
            printf("Enter water consumption in kilolitres (do not use commas): ");
            scanf("%f", &water_consp);

            if (water_consp >= 0 && water_consp <= 200) {
                water_cost = water_consp * 25;
            }
            else if (water_consp > 200 && water_consp <= 500) {
                water_cost = (water_consp - 200) * 28
                           + 200 * 25;
            }
            else if (water_consp > 500 && water_consp <= 1000) {
                water_cost = (water_consp - 500) * 32
                           + 200 * 25 + 300 * 28;
            }
            else if (water_consp > 1000) {
                water_cost = (water_consp - 1000) * 55
                           + 200 * 25 + 300 * 28
                           + 500 * 32;
            }
            else {
                printf("Invalid input!\n");
                return 0;
            }

            printf("Enter the number of flats: ");
            scanf("%d", &flats);

            if (flats <= 0 ) {
                printf("Invalid number of flats!\n");
                return 0;
            }

            if (water_cost * 0.5 >= flats * 130) {
                sanitary_cost = water_cost * 0.5;
            }
            else {
                sanitary_cost = flats * 130;
            }

            water_cost = (sanitary_cost + water_cost) / flats;
            break;

        default:
            printf("Invalid choice!\n");
            return 0;
    }

    printf("Total Water cost: %.2f\n", water_cost);
    printf("Sanitary charges (included in total water cost): %.2f\n", sanitary_cost);
    printf("Have fun paying the bill!");
    return 0;
}
