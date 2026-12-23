#include <stdio.h>

#define PRICE_GRADE_1   8000
#define PRICE_GRADE_2   7000
#define PRICE_GRADE_3   5500

#define DEDUCT_13_15     300
#define DEDUCT_16_20     800
#define DEDUCT_21_30    1500

int main(void) {

    int coffee_grade, weight, moisture;
    int deduction, rate, cost;
    int total_deduction, grade_cost;

    printf("--------------------------------------------\n");
    printf("COFFEE BUYING PROGRAM\n");
    printf("Client: Kampala Coffee Buyers Ltd\n");
    printf("Group 5\n");
    printf("--------------------------------------------\n");

    printf("Enter coffee grade (1-3): ");
    if (scanf("%d", &coffee_grade) == 1 && coffee_grade >= 1 && coffee_grade <= 3) {
        printf("Grade accepted.\n");
    }
    else {
        printf("Rejected: Coffee grade must be 1, 2 or 3. No slip is printed. \n");
    }

    
    printf("Enter coffee weight (1-10000 kg): ");
    if (scanf("%d", &weight) == 1 && weight >= 1 && weight <= 10000) {
        printf("Weight accepted.\n");
    }
    else {
        printf("Rejected: Weight must be a whole number from 1 to 10000 kg. No slip  is printed.\n");
    }
    
    
    printf("Enter moisture percentage (0-30): ");
    if (scanf("%d", &moisture) == 1 && moisture >= 0 && moisture <= 30) {
        printf("Moisture accepted.\n");
    }
    else {
        printf("Rejected: Moisture must be a whole number from 0 to 30 percent. No slip is printed.\n");   
    }
	
	 switch (coffee_grade) {

        case 1:
            rate = PRICE_GRADE_1;
            break;

        case 2:
            rate = PRICE_GRADE_2;
            break;

        default:
            rate = PRICE_GRADE_3;
            break;
    }

    
    if (moisture <= 12) {
        deduction = 0;
    }
    else if (moisture <= 15) {
        deduction = DEDUCT_13_15;
    }
    else if (moisture <= 20) {
        deduction = DEDUCT_16_20;
    }
    else {
        deduction = DEDUCT_21_30;
    }

    grade_cost = weight * rate;

    total_deduction = weight * deduction;

    cost = grade_cost - total_deduction;

    printf("\n------------- COFFEE SLIP -------------\n");
    printf("Grade:                  %d\n", coffee_grade);
    printf("Weight (kg):            %d\n", weight);
    printf("Moisture (%%):           %d\n", moisture);
    printf("Cost at Grade (UGX):    %d\n", grade_cost);
    printf("Total deduction (UGX):  %d\n", total_deduction);
    printf("Amount paid (UGX):      %d\n", cost);
    printf("---------------------------------------\n");

    printf("\nThank you for using the program.\n");

    return 0;
}
