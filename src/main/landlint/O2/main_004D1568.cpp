//@flags: O2
#include "types.h"
#include "main/sub_main_0016BC00.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_00168DCC.h"

//! 0x004D1568 sub_main_004D1568
extern "C" s32 sub_main_004D1568(Unk_main_vtable_005DE8C4 *a, u32 n) {
    s32 r = 0;
    sub_main_00168E3C(a);
    if (n <= 31) {
        s64 mask = 1 << n;
        r = (sub_main_0016BC00(a, 0)->ribbonBits0 & mask) != 0;
    } else if (n <= 63) {
        s64 mask = 1 << (n - 32);
        r = (sub_main_0016BC00(a, 0)->ribbonBits1 & mask) != 0;
    }
    sub_main_00168DCC(a);
    return r;
}
