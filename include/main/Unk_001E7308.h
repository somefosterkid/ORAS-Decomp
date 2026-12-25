// The classes of sub_main_001E7308 (code.bin). Names are ours.
#ifndef UNK_001E7308_H
#define UNK_001E7308_H
#include "types.h"

struct Unk_001E7308_Act;
extern "C" s32 sub_main_004D3630(Unk_001E7308_Act *, int);

struct Unk_001E7308_Act {
    u8 m_Pad00[0x18];
    u8 m_18;
    u8 Max() const;     // out of line: src/main/removed/Unk_001E7308.cpp
    __forceinline s32 Get(int i) { return sub_main_004D3630(this, i); }
    __forceinline s32 Rest() { s32 used = Get(5); return Max() - used; }
};

struct Unk_001E7308 {
    u8 *m_00;
    u8 m_Pad04[0x10];
    Unk_001E7308_Act *m_14;
};

#endif
