//! 0x003B7300 sub_main_003B7300
#include "types.h"
extern u16 data_005A6AB8[][2];
static __forceinline u16 Convert(u16 code, u32 k) {
    const u16 (*table)[2] = data_005A6AB8;
    u16 result = 0;
    if (table[0][k] == code) {
        return table[0][k ^ 1];
    } else {
        for (u32 i = 1; i < 25; i += 2) {
            if (table[i][k] == code) {
                return table[i][k ^ 1];
            }
            if (table[i + 1][k] == code) {
                return table[i + 1][k ^ 1];
            }
        }
    }
    return result;
}
extern "C" u16 sub_main_003B7300(u16 code) {
    return Convert(code, 1);
}
