#ifndef DLLFIELD_FIELDSLOTTABLE_H
#define DLLFIELD_FIELDSLOTTABLE_H

#include "types.h"

struct FieldSlot;

// A table of slot objects (name is a guess); only the offsets are the game's.
class FieldSlotTable {
public:
    u8 m_pad00[0x10];
    FieldSlot** m_slots;    // 0x10
    u8 m_pad14[4];
    u32 m_unk18;            // 0x18

    void Forward(s32 index, u32 a, u32 b, u32 c);
};

void f_DllField_0004B630(FieldSlot* slot, u32 a, u32 b, u32 c, u32 d);

#endif
