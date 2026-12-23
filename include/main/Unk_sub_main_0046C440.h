#ifndef INCLUDE_UNK_SUB_MAIN_0046C440_H
#define INCLUDE_UNK_SUB_MAIN_0046C440_H
#include "types.h"
// per-function layout: only the offsets the code touches are known
struct Unk_sub_main_0046C440_Vec3 {
    f32 x;
    f32 y;
    f32 z;
    Unk_sub_main_0046C440_Vec3() {}
    Unk_sub_main_0046C440_Vec3(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    Unk_sub_main_0046C440_Vec3(const Unk_sub_main_0046C440_Vec3 &o) {
        f32 ax = o.x;
        f32 ay = o.y;
        f32 az = o.z;
        x = ax;
        y = ay;
        z = az;
    }
};
struct Unk_sub_main_0046C440_Link {
    Unk_sub_main_0046C440_Link *m_next;
    Unk_sub_main_0046C440_Link *m_prev;
};
struct Unk_sub_main_0046C440_Target {
    u8 unk_0[0x14c];
    u8 m_14c;
};
struct Unk_sub_main_0046C440_Head {
    u32 unk_0;
};
struct Unk_sub_main_0046C440_Obj : public Unk_sub_main_0046C440_Head, public Unk_sub_main_0046C440_Link {
    u8 unk_c[0x1c4];
    Unk_sub_main_0046C440_Target *m_1d0;
    u8 unk_1d4[0x54];
    Unk_sub_main_0046C440_Vec3 m_228;
    Unk_sub_main_0046C440_Vec3 m_234;
};
struct Unk_sub_main_0046C440_Owner {
    u8 unk_0[0x3c];
    s32 m_3c;
    Unk_sub_main_0046C440_Link m_40;
};
#endif
