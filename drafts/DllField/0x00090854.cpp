//@flags: fpreg
//! DllField:0x00090854 sub_DllField_00090854
#include "types.h"
#include "DllField/Unk_DllField_Obj90854.h"
#include "proto/sub_DllField_00000330.h"

extern "C" u8 sub_DllField_00001E50();
extern "C" void sub_DllField_000173D0(Unk_DllField_Obj90854 *self, u32 dir, Unk_DllField_Vec90854 *out);
extern "C" const Unk_DllField_Vec90854 data_DllField_000001A4[];
static __forceinline Unk_DllField_Vec90854 Add(Unk_DllField_Vec90854 const &a, Unk_DllField_Vec90854 const &b) {
    f32 x = a.x + b.x;
    f32 y = a.y + b.y;
    f32 z = a.z + b.z;
    return Unk_DllField_Vec90854(x, y, z);
}
extern "C" s32 sub_DllField_00090854(Unk_DllField_Obj90854 *self, Unk_DllField_Vec90854 *out) {
    f32 h3;
    Unk_DllField_Obj90854 * self_l;
    self_l = self;
    Unk_DllField_Obj90854 * h8 = self_l;
    Unk_DllField_Vec90854 base = Add(h8->m_88, h8->m_a4);
    Unk_DllField_Vec90854 * out_l = out;
    s32 dir;
    u32 h1 = self_l->m_c0;
    s32 h10 = 0;
    if ((dir = h1) != 4) {
        self = self_l;
        h3 = self->m_88.x;
        if (dir == 5) {
            f32 h5 = 10.0f;
            if (!(self_l->m_94 - h5 > h3)) {
                if (self_l->m_98 + 10.0f < self_l->m_88.y) {
                    dir = 1;
                } else {
                    dir = 3;
                }
            } else {
                dir = 2;
                f32 h9 = self_l->m_88.y;
                if (self_l->m_98 + 10.0f < h9) {
                    dir = 0;
                } else {
                    dir = dir;
                }
            }
        }
        Unk_DllField_Obj90854 * h7 = self_l;
        if (sub_DllField_00001E50() || h7->m_c4 == 4) {
            h7->m_c4 = dir;
        }
        u32 h6 = self_l->m_c4;
        if (h6 < 4) {
            Unk_DllField_Vec90854 ofs;
            sub_DllField_000173D0(self_l, self_l->m_c4, &ofs);
            const Unk_DllField_Vec90854 &add = data_DllField_000001A4[self_l->m_c4];
            *out_l = Unk_DllField_Vec90854(base.x + ofs.x + add.x, base.y + ofs.y + add.y, ofs.z + base.z + add.z);
        } else {
            s32 h0;
            h0 = h10;
            s32 h2 = h10;
            sub_DllField_00000330(h0, (u16)h2, (s8)h2);
            *out_l = base;
        }
    }
    return dir;
}
