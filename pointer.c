#include <stdio.h>

// p receives the ADDRESS of an int (that's what int *p means)
void bump(int *p) {
    printf("  inside bump: p (the address) = %p\n", (void *)p);
    printf("  inside bump: *p (the value)  = %d\n", *p);

    (*p)++;   // go to that address and add 1 to the VALUE there

    printf("  after (*p)++: *p = %d\n", *p);
}

// this one takes a COPY, so it cannot change the caller's variable
void bump_wrong(int n) {
    n++;      // changes only the local copy
}

int main() {
    int count = 10;       // a real int, value 10
    int *pos = &count;    // pos stores the ADDRESS of count

    printf("count = %d,  &count (address) = %p\n", count, (void *)&count);
    printf("pos   = %p (same address)\n", (void *)pos);
    printf("*pos  = %d (value at that address)\n\n", *pos);

    printf("Calling bump(&count):\n");
    bump(&count);         // pass the ADDRESS
    printf("After bump: count = %d  (changed!)\n\n", count);

    printf("Calling bump_wrong(count):\n");
    bump_wrong(count);    // pass a COPY
    printf("After bump_wrong: count = %d  (unchanged)\n", count);

    return 0;
}