        .global start, stack_top // stack_top defined in t.ld
start:
        ldr sp, =stack_top // set SVC mode stack pointer
        bl cs122a_main // call cs122a_main() in C
        b . // if cs122a_main() returns, just loop
        