#ifndef UNK_DLLDENDOUDEMO_SLOT00001AB4_H
#define UNK_DLLDENDOUDEMO_SLOT00001AB4_H

#include "types.h"
#include "Vec3.h"

extern "C" void sub_DllDendouDemo_00000228(void *model, s32 a, s32 b);

// The shown entries of DllDendouDemo (000001AB4); names are guesses.
struct Unk_DllDendouDemo_Slot00001AB4 {
    u8 m_unk00[0xc];
    void *m_model;      // +0x0C
    u8 m_dirty;         // +0x10
    u8 m_unk11[3];
    Vec3 m_pos;         // +0x14
    f32 m_rotA;         // +0x20
    u32 m_colorA;       // +0x24
    f32 m_rotB;         // +0x28
    u32 m_colorB;       // +0x2C
    u8 m_unk30[4];
};

struct Unk_DllDendouDemo_Slots00001AB4 {
    u8 m_unk00[0x18];
    Unk_DllDendouDemo_Slot00001AB4 m_slots[1];  // +0x18

    void Show(s32 index, bool on)
    {
        if (m_slots[index].m_model != 0) {
            sub_DllDendouDemo_00000228(m_slots[index].m_model, on, on);
        }
        m_slots[index].m_dirty = on;
    }

    void Place(s32 index, const Vec3 &pos, u32 color)
    {
        m_slots[index].m_pos = pos;
        m_slots[index].m_rotA = 0.0f;
        m_slots[index].m_colorA = color;
        m_slots[index].m_rotB = 0.0f;
        m_slots[index].m_colorB = color;
    }
};

struct Unk_DllDendouDemo_Owner00001AB4 {
    u8 m_unk00[0x10];
    Unk_DllDendouDemo_Slots00001AB4 *m_work;   // +0x10
};

#endif
