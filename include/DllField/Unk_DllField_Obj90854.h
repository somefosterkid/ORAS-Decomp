#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_OBJ90854_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_OBJ90854_H
#include "types.h"
struct Unk_DllField_Vec90854 {
    f32 x;
    f32 y;
    f32 z;
    Unk_DllField_Vec90854() {}
    Unk_DllField_Vec90854(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    Unk_DllField_Vec90854 &operator=(const Unk_DllField_Vec90854 &o) {
        f32 ax = o.x;
        f32 ay = o.y;
        f32 az = o.z;
        x = ax;
        y = ay;
        z = az;
        return *this;
    }
};
// the object sub_DllField_00090854 works on: fields at the offsets the code touches
struct Unk_DllField_Obj90854 {
    u8 unk_0[0x88];
    Unk_DllField_Vec90854 m_88;
    f32 m_94;
    f32 m_98;
    u8 unk_9c[0x8];
    Unk_DllField_Vec90854 m_a4;
    u8 unk_b0[0x10];
    s32 m_c0;
    u32 m_c4;
};
#endif
