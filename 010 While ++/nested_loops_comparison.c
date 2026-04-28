#include <stdio.h>

int main() {
    printf("=== NESTED WHILE LOOPS ===\n");
    
    // 4-level nested while loops
    int a = 0;
    while (a < 2) {
        printf("Level 1: a = %d\n", a);
        
        int b = 0;
        while (b < 2) {
            printf("  Level 2: b = %d\n", b);
            
            int c = 0;
            while (c < 2) {
                printf("    Level 3: c = %d\n", c);
                
                int d = 0;
                while (d < 2) {
                    printf("      Level 4: d = %d (Total iterations: %d)\n", 
                           d, (a*8 + b*4 + c*2 + d + 1));
                    d++;  // Manual increment
                }
                c++;  // Manual increment
            }
            b++;  // Manual increment
        }
        a++;  // Manual increment
    }
    
    printf("\n=== NESTED FOR LOOPS ===\n");
    
    // 4-level nested for loops (same logic)
    for (int a = 0; a < 2; a++) {
        printf("Level 1: a = %d\n", a);
        
        for (int b = 0; b < 2; b++) {
            printf("  Level 2: b = %d\n", b);
            
            for (int c = 0; c < 2; c++) {
                printf("    Level 3: c = %d\n", c);
                
                for (int d = 0; d < 2; d++) {
                    printf("      Level 4: d = %d (Total iterations: %d)\n", 
                           d, (a*8 + b*4 + c*2 + d + 1));
                    // Automatic increment
                }
            }
        }
    }
    
    printf("\n=== EXECUTION FLOW DEMONSTRATION ===\n");
    
    // Demonstrating execution order with counters
    int while_counter = 0;
    int for_counter = 0;
    
    printf("While loop execution order:\n");
    int i = 0;
    while (i < 3) {
        int j = 0;
        while (j < 3) {
            printf("while[%d][%d] = step %d\n", i, j, ++while_counter);
            j++;
        }
        i++;
    }
    
    printf("\nFor loop execution order:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("for[%d][%d] = step %d\n", i, j, ++for_counter);
        }
    }
    
    printf("\n=== KEY DIFFERENCES ===\n");
    printf("1. Variable Scope:\n");
    
    // While loop variables exist outside
    int outer = 0;
    int inner;  // Must declare outside
    while (outer < 2) {
        inner = 0;
        while (inner < 2) {
            printf("while: outer=%d, inner=%d\n", outer, inner);
            inner++;
        }
        outer++;
    }
    // outer and inner are still accessible here
    printf("After while: outer=%d, inner=%d\n", outer, inner);
    
    // For loop variables are scoped
    for (int outer = 0; outer < 2; outer++) {
        for (int inner = 0; inner < 2; inner++) {
            printf("for: outer=%d, inner=%d\n", outer, inner);
        }
    }
    // outer and inner are NOT accessible here (compilation error if tried)
    
    return 0;
}