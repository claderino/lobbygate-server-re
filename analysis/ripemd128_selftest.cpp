#include "../src/BloodLib/Ripemd128.h"
#include <stdio.h>
int main() {
    bool ok = blood::Ripemd128SelfTest();
    printf("RIPEMD128 selftest: %s\n", ok ? "OK" : "FAIL");
    return ok ? 0 : 1;
}
