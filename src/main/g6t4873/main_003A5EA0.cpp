//! 0x003A5EA0 sub_main_003A5EA0
#include "types.h"
extern "C" s32 sub_main_003A5EA0(const u16 *text) {
    s32 lines = 1;
    const u16 *p = text;
    if (*p != 0) {
        do {
            switch (*p) {
            case 0xA:
                lines += 1;
            default:
                p++;
                break;
            case 0x10: {
                int header = 2;
                p += p[1] + header;
                break;
            }
            }
        } while (*p != 0);
    }
    return lines;
}
