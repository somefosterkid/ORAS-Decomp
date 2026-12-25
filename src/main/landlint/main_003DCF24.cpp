//! 0x003DCF24 sub_main_003DCF24
#include "types.h"
extern "C" const u8 data_00581C56[];
extern "C" const u8 data_00581C4E[];
extern "C" u32 sub_main_003DCF24(u32 x, s32 n) {
    u32 c = n < 0 ? -n : n;
    if (n < 0) {
        for (u32 i = 0; i < c; i++) x = data_00581C56[x];
    } else {
        for (u32 i = 0; i < c; i++) x = data_00581C4E[x];
    }
    return x;
}
