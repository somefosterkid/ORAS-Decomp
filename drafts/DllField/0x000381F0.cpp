//@flags: fpreg
//! DllField:0x000381F0 sub_DllField_000381F0
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_MsgWinSet_0007FC1C.h"

extern "C" Vec3Ret sub_DllField_00001E58(const u32 *timer, s32 kind);
extern "C" void sub_DllField_00001E40(Unk_main_struct_003564A8 *layout, const Vec3 *pos);
extern "C" void sub_DllField_00001E08(Unk_main_struct_003564A8 *layout, u32 shown);

static inline s32 FindActive(Unk_DllField_MsgWinSet *set, const s32 & kind) {
    s32 best = 0;
    s32 index = -1;
    for (s32 i = 0; i < 5; i++) {
        if (sub_DllField_00000AE8(set->m_units[i].m_20) && sub_DllField_00001E48(&set->m_units[i]) == kind) {
            s32 order = set->m_units[i].m_a0;
            if (best < order) {
                best = order;
                index = i;
            }
        }
    }
    return index;
}
static inline void SetPos(Unk_main_struct_003564A8 *const &layout, const Vec3 &pos) {
    sub_DllField_00001E40(layout, &pos);
}
extern "C" void sub_DllField_000381F0(Unk_DllField_MsgWinSet *set) {
    if (set->m_layout34 != 0) {
        s32 index = FindActive(set, 1);
        if (index != -1) {
            SetPos(set->m_layout34, Vec3(sub_DllField_00001E58(set->m_units[index].m_20, 1)));
            sub_DllField_00001E08(set->m_layout34, 1);
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
    }
}
