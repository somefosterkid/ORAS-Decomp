#ifndef INCLUDE_DLLFIELD_UNK_SUB_DLLFIELD_0001FDE8_H
#define INCLUDE_DLLFIELD_UNK_SUB_DLLFIELD_0001FDE8_H
#include "types.h"
struct Unk_main_Heap;
struct Unk_main_vtable_005DE3BC;
// eight floats copied as one vldmia/vstmia block; names are guesses
struct Unk_DllField_Rec20_0001FDE8 {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1C;
    void operator=(const Unk_DllField_Rec20_0001FDE8 &o)
    {
        f32 a = o.m_0;
        f32 b = o.m_4;
        f32 c = o.m_8;
        f32 d = o.m_C;
        f32 e = o.m_10;
        f32 f = o.m_14;
        f32 g = o.m_18;
        f32 h = o.m_1C;
        m_0 = a;
        m_4 = b;
        m_8 = c;
        m_C = d;
        m_10 = e;
        m_14 = f;
        m_18 = g;
        m_1C = h;
    }
};
struct Unk_DllField_Data_000F3400 {
    u8 unk_0[0x84];
    Unk_DllField_Rec20_0001FDE8 m_84;
    Unk_DllField_Rec20_0001FDE8 m_A4;
};
struct Unk_DllField_Obj1D4_0001FDE8 {
    u8 unk_0[0x1D4];
};
struct Unk_DllField_Ctx_0001FDE8 {
    void *m_0;
    Unk_main_Heap *m_4;
};
struct Unk_DllField_Pair_0001FDE8 {
    Unk_DllField_Ctx_0001FDE8 *m_0;
    s32 m_4;
    void Set(Unk_DllField_Ctx_0001FDE8 *a, s32 b)
    {
        m_0 = a;
        m_4 = b;
    }
};
struct Unk_DllField_Owner_0001FDE8 {
    s32 m_0;
    Unk_DllField_Pair_0001FDE8 m_4;
    Unk_DllField_Obj1D4_0001FDE8 *m_C;
    Unk_DllField_Obj1D4_0001FDE8 *m_10;
    u8 unk_14[8];
    Unk_main_vtable_005DE3BC *m_1C;
    u8 unk_20;
    u8 m_21;
    u8 m_22;
    u8 unk_23;
    s32 m_24;
};
#endif
