#ifndef DLLFIELD_UNK_DLLFIELD_00037FA4_H
#define DLLFIELD_UNK_DLLFIELD_00037FA4_H
#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"
// Names are guesses; offsets are the game's.
struct Unk_DllField_Param_00037FA4 {
    Vec3 m_0;
    f32 m_c;
    f32 m_10;
    Vec3 m_14;
    s16 m_20;
};
struct Unk_DllField_Desc_00037FA4 {
    void *m_0;
    void *m_4;
    Unk_DllField_Param_00037FA4 m_8;
    Vec3 m_2c;
    Unk_main_Heap *m_38;
    void *m_3c;
    void *m_40;
    u8 unk_44[4];
    bool m_48;
    void *m_4c;
};
// the 0x80-byte object built from the descriptor (constructor 0x00001E68)
struct Unk_DllField_Obj_00001E68 {
    u8 unk_0[0x80];
};
struct Unk_DllField_this_00037FA4 {
    void *m_0;
    u8 unk_4[8];
    void *m_c;
    void *m_10;
    u8 unk_14[4];
    Unk_main_Heap *m_18;
    void *m_1c;
    u8 unk_20[4];
    void *m_24;
    u8 unk_28[0xc];
    Unk_DllField_Obj_00001E68 *m_34;
    Unk_DllField_Desc_00037FA4 m_38;
    u8 unk_88[4];
    Unk_DllField_Param_00037FA4 m_8c;
};
#endif
