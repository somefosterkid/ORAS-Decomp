//! 0x0041942C sub_main_0041942C
#include "types.h"
extern "C" u8 *sub_main_00322A74(void *, const void *);
extern "C" const u8 data_0058BA14[];
extern "C" const u8 data_0058BA1C[];
extern "C" s32 sub_main_0041942C(void *node, s32 type)
{
    const u8 *name = data_0058BA14;
    if (node) {
        for (u8 *p = sub_main_00322A74(node, name); p || (p = sub_main_00322A74(node, data_0058BA1C)) != 0;) {
            const s32 * h0 = (const s32 *)(p + *(const s32 *)(p + 4));
            if (*h0 != 0) {
                return 0;
            }
            break;
        }
    }
    if (type == 2 || type == 3) {
        return 1;
    }
    if (type == 4 || type == 5 || type == 6) {
        return 1;
    }
    return 0;
}
