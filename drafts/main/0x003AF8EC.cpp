//@flags: O2
//! 0x003AF8EC sub_main_003AF8EC
#include "types.h"
extern "C" int sub_main_003AF190(u8 *self, const void *data);
extern "C" int sub_main_003AF8EC(u8 *self, int n) {
    int n_s = n;
    const u32 *t = *(const u32 **)(self + 0x30);
    if (t != 0 && n_s >= 2 && (u32)n_s <= t[0]) {
        u32 ofs = t[n];
        int n_in = n;
        if (ofs != 0) {
            const u8 *p = (const u8 *)t + ofs;
            *(u16 *)(self + 0x4a) = n_in;
            return sub_main_003AF190(self, p);
        }
    }
    return 0;
}
