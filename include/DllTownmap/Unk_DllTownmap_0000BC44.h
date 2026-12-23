#ifndef INCLUDE_DLLTOWNMAP_UNK_DLLTOWNMAP_0000BC44_H
#define INCLUDE_DLLTOWNMAP_UNK_DLLTOWNMAP_0000BC44_H
#include "types.h"
struct Unk_DllTownmap_BC44_Vec3 {
    f32 x;
    f32 y;
    f32 z;
    Unk_DllTownmap_BC44_Vec3 &operator=(const Unk_DllTownmap_BC44_Vec3 &o) {
        f32 a = o.x;
        f32 b = o.y;
        f32 c = o.z;
        x = a;
        y = b;
        z = c;
        return *this;
    }
};
struct Unk_DllTownmap_BC44_Item {
    Unk_DllTownmap_BC44_Vec3 m_0;
    u8 m_c;
    u8 m_d;
};
struct Unk_DllTownmap_BC44_Entry {
    Unk_DllTownmap_BC44_Item m_0[20];
    u32 m_140;
    u32 m_144;
    u32 m_148;
    u32 m_14c;
    u8 m_150;
    u8 m_151;
    u8 m_152;
    u16 m_154;
    u16 m_156;
    u16 m_158;
};
struct Unk_DllTownmap_BC44_Src {
    u16 m_0;
    u16 m_2;
    u16 m_4;
};
struct Unk_DllTownmap_BC44_Key {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u32 m_8;
};
struct Unk_DllTownmap_BC44_HeapHolder {
    u8 pad_0[4];
    void *m_4;
};
struct Unk_DllTownmap_BC44_Table {
    u8 pad_0[0xc];
    u8 m_c[4];
};
struct Unk_DllTownmap_BC44_Obj {
    u8 pad_0[0x78];
    Unk_DllTownmap_BC44_HeapHolder *m_78;
    u8 pad_7c[4];
    Unk_DllTownmap_BC44_Table *m_80;
    void *m_84;
    u8 pad_88[0x1c];
    void *m_a4;
    void *m_a8;
    Unk_DllTownmap_BC44_Entry *m_ac;
    u8 pad_b0[2];
    u16 m_b2;
};
#endif
