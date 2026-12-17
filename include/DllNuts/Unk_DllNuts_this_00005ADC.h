#ifndef INCLUDE_UNK_DLLNUTS_THIS_00005ADC_H
#define INCLUDE_UNK_DLLNUTS_THIS_00005ADC_H

#include "types.h"
#include "Vec3.h"

// One of ten slots: two saved vectors, 0x2c bytes apart.
struct NutsSlotVecs {
    Vec3 m_pos;
    Vec3 m_aux;
    u8 unk_18[0x14];
};

// One of ten table rows (0x28 bytes); the first word is the id handed to the callees.
struct NutsSlotInfo {
    u32 m_id;
    u8 unk_4[0x24];
};

struct NutsOwner {
    u8 unk_0[0x10];
    void *m_10;
};

class Unk_DllNuts_this_00005ADC {
public:
    u8 unk_0[0x4];
    u8 m_sub[0x8];
    void *m_C;
    u8 unk_10[0x8];
    NutsOwner *m_18;
    u8 unk_1C[0x4c];
    NutsSlotVecs m_slots[10];
};

#endif
