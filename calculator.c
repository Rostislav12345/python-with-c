#include <stdio.h>
#include <time.h>
#include <gmp.h> // Example using the GMP library

void calc() {
    clock_t start_time = clock();
    mpz_t result; // Declare a "big integer" variable
    mpz_init(result); // Initialize it

    // Calculate 2^9999999
    mpz_ui_pow_ui(result, 2, 99999999);

    // Print the result
    //gmp_printf("%Zd\n", result);
    mpz_clear(result); // Free the memory
    
}