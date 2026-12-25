//@flags: fpreg
//! 0x00461998 sub_main_00461998
#include "types.h"
#include "Vec3.h"
#include "proto/sub_main_0011F074.h"
#include "main/sub_main_0014EA9C.h"
static __forceinline Vec3 *At(u8 **self, u32 i) { return (Vec3 *)(*self + 4) + i; }
extern "C" void sub_main_00461998(u8 **self, u32 a, u32 b) {
    if (*self == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    if (a >= 0x1C || b >= 0x1C) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    Vec3 tmp = *At(self, a);
    *At(self, a) = *At(self, b);
    *At(self, b) = tmp;
}
