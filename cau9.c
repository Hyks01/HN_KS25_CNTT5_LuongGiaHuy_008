#include <stdio.h>

const int SHIPPING_FEE = 15000;
const int PASS_SCORE = 5;
const int EXAMPLE_PRICE = 100000;
const int EXAMPLE_SCORE = 4;

// Calculate total amount after adding the fixed shipping fee
int tongSauPhiShip(int gia) {
    // Fixed shipping fee is 15000
    return gia + SHIPPING_FEE;
}

// Check if the score is passing
int datMon(int diem) {
    // Passing score is 5
    return diem >= PASS_SCORE;
}

int main() {
    printf("%d\n", tongSauPhiShip(EXAMPLE_PRICE)); // example price 100000
    printf("%d\n", datMon(EXAMPLE_SCORE));         // example score 4
    return 0;
}
