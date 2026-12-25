#ifndef INCLUDE_UNK_MAIN_OBJ_004EDA90_H
#define INCLUDE_UNK_MAIN_OBJ_004EDA90_H

#include "types.h"

// the object of sub_main_004EDA90: a counted array of item pointers; names are guesses
struct Unk_main_Item_004EDA90 {
    u8 m_0[0x10];
    f32 m_10;
    u8 m_14[4];
    f32 m_18;
    s32 m_1c;
};

struct Unk_main_Obj_004EDA90 {
    u8 m_0[0x160];
    Unk_main_Item_004EDA90 **m_160;
    u8 m_164[0xc];
    u32 m_170;

    Unk_main_Item_004EDA90 *ItemAt(u32 i) {
        if (m_170 > i) {
            return m_160[i];
        }
        return 0;
    }
};

#endif
