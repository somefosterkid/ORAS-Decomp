#ifndef DLLKAWAIGARI_KGHOST_H
#define DLLKAWAIGARI_KGHOST_H

#include "types.h"
#include "Vec3.h"

// Names are guesses; layout comes from the code that uses it.
struct KgObj {
    u8 m_unk00[0x28];
    Vec3 m_pos;      // 0x28
    u8 m_unk34[0xc];
    f32 m_scaleX;    // 0x40
    f32 m_scaleY;    // 0x44
    u8 m_unk48[0x6f];
    u8 m_flags;      // 0xb7
};

struct KgSlot {
    void *m_handle;
    u32 m_unk4;
    u32 m_unk8;
};

struct KgHost {
    u8 m_unk00[0x38];
    KgSlot *m_slots; // 0x38
    u8 m_unk3c[0x44];
    s32 m_id;        // 0x80

    void SetFlag0(s32 slot, s32 id, u32 v);
    void SetPos(s32 slot, s32 id, const Vec3 *pos);
    void SetScale(f32 s);
    void SetFlag0Pair(s32 group, u32 v);
    void SetFlag0One(s32 id, u32 v);
};

extern "C" const s32 data_DllKawaigari_000E0FF0[][2];

KgObj *f_DllKawaigari_00000248(void *handle, s32 id);

#endif
