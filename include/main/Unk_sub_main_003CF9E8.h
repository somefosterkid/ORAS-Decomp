#ifndef MAIN_UNK_SUB_MAIN_003CF9E8_H
#define MAIN_UNK_SUB_MAIN_003CF9E8_H
#include "types.h"
#include "RemovedCall.h"
// Names unknown; only the offsets are the game's.
struct Unk_sub_main_003CF9E8_Mask {
    u8 *m_00;
    u32 m_04;
    u32 m_08;
    // def is what a cell outside the mask reads as
    __forceinline u8 Get(s32 x, s32 y, u8 def) const {
        const u32 index = y * m_08 + x;
        if (m_00 != 0) {
            if (index >= m_04) {
                return def;
            }
            return m_00[index] != 0;
        }
        sub_removed(0, 0, 0);
        return def;
    }
};
#endif
