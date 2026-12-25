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
    Unk_DllField_Vec90854 * out_l = out;
    Unk_DllField_Obj90854 * self_l = self;
    Unk_DllField_Vec90854 base = Add(self_l->m_88, self_l->m_a4);
    s32 dir;
    if ((dir = self_l->m_c0) != 4) {
        if (dir == 5) {
            if (!(self_l->m_94 - 10.0f > self_l->m_88.x)) {
                if (self_l->m_98 + 10.0f < self_l->m_88.y) {
                    dir = 1;
                } else {
                    dir = 3;
                }
            } else {
                dir = 2;
                if (self_l->m_98 + 10.0f < self_l->m_88.y) {
                    dir = 0;
                } else {
                    dir = dir;
                }
            }
        }
        if (sub_DllField_00001E50() || self_l->m_c4 == 4) {
            self_l->m_c4 = dir;
        }
        if (self_l->m_c4 < 4) {
            Unk_DllField_Vec90854 ofs;
            sub_DllField_000173D0(self_l, self_l->m_c4, &ofs);
            const Unk_DllField_Vec90854 &add = data_DllField_000001A4[self_l->m_c4];
            *out_l = Unk_DllField_Vec90854(base.x + ofs.x + add.x, base.y + ofs.y + add.y, base.z + ofs.z + add.z);
        } else {
            sub_DllField_00000330(0, 0, 0);
            *out_l = base;
        }
    }
    return dir;
}
