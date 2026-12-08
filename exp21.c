#include <stdio.h>
int global_counter = 100;
void demonstrate_storage_classes() {
    auto int auto_var = 1; 
    static int static_var = 1;
    register int reg_var = 1;
    
    extern int global_counter;
    auto_var++;
    static_var++;
    reg_var++;
    global_counter++;
    printf("auto: %d, static: %d, register: %d, extern: %d\n", 
            auto_var, static_var, reg_var, global_counter);
}
int main() {
    printf("First function call:\n");
    demonstrate_storage_classes();
    printf("\nSecond function call:\n");
    demonstrate_storage_classes();
    printf("\nThird function call:\n");
    demonstrate_storage_classes();
    return 0;
}