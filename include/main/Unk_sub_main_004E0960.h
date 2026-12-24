#ifndef INCLUDE_UNK_SUB_MAIN_004E0960_H
#define INCLUDE_UNK_SUB_MAIN_004E0960_H
#include "types.h"
#include "Vec3.h"
struct Unk_sub_main_004E0960_Tri {
    u8 pad_0[0x34];
};
struct Unk_sub_main_004E0960_Mesh {
    u8 m_0;
    u8 m_1;
    u16 m_count[4];
    u8 pad_a[0x18 - 0xA];
    Unk_sub_main_004E0960_Tri m_tris[1];
};
struct Unk_sub_main_004E0960_Obj;
struct Unk_sub_main_004E0960_Arg0 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u8 pad_c[0x8A0 - 0xC];
    Unk_sub_main_004E0960_Obj *m_8a0;
    Unk_sub_main_004E0960_Mesh *m_8a4;
};
struct Unk_sub_main_004E0960_Arg1 {
    u8 pad_0[0xC];
    Vec3 m_pos;
};
struct Unk_sub_main_004E0960_Hit {
    Vec3 m_pos;
    Vec3 m_normal;
};
#endif
