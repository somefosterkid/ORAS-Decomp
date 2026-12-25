//@flags: O2
//! DllPssFavorite:0x00001374 sub_DllPssFavorite_00001374
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
extern s32 data_DllPssFavorite_00003050[][7];

static inline bool IsShown(const u8 *entry) {
    return *(entry + 0x28) != 0 && *(entry + 0x29) != 0;
}

//! DllPssFavorite:0x00001374 sub_DllPssFavorite_00001374
extern "C" s32 sub_DllPssFavorite_00001374(u8 *param_1, s32 param_2, s32 *param_3)
{
    
    u32 head = 0x1644;
    u8 *node = *(u8 **)(param_1 + head);
    if (node != param_1 + 0x1644) {
        do {
            const u8 *entry = node - 0x2C;
            if (IsShown(entry) && data_DllPssFavorite_00003050[*(const s32 *)(entry + 0x20)][2] == param_2) {
                if (param_3 != 0) {
s32 first = *(const s32 *)(node - 0x24);
                    const s32 *pair = (const s32 *)(entry + 0xC);
                    s32 last = *(const s32 *)(entry + 0x14);
                    s32 high = pair[1];
                    s32 low = pair[0];
                    param_3[0] = first;
                    param_3[3] = last;
                    param_3[1] = low;
                    param_3[2] = high;
                }
                return 1;
            }
            node = *(u8 **)node;
        } while (node != param_1 + 0x1644);
    }
    return 0;
}
