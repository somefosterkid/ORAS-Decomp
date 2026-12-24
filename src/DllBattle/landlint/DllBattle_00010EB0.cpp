#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_00010EB0.h"
#include "DllBattle/Unk_DllBattle_this_00005DF4.h"
struct Unk_DllBattle_struct_00010EB0_C8;
extern "C" void sub_DllBattle_0007A520(Unk_DllBattle_this_00005DF4 *self, u8 arg1, s16 arg2);
extern "C" void sub_DllBattle_0007A1C8(Unk_DllBattle_struct_00010EB0_C8 *, u8 *, u8 *, s32, s32);
extern "C" s32 sub_DllBattle_0007A148(Unk_DllBattle_struct_00010EB0_C8 *, u8 *);
//! DllBattle:0x00010EB0 sub_DllBattle_00010EB0
extern "C" s32 sub_DllBattle_00010EB0(Unk_DllBattle_struct_00010EB0 *arg0, s32 *arg1) {
    switch (*arg1) {
    case 0:
        sub_DllBattle_0007A520((Unk_DllBattle_this_00005DF4 *)&arg0->m_1f8, 3, 5);
        sub_DllBattle_0007A520((Unk_DllBattle_this_00005DF4 *)&arg0->m_21c, 3, 1);
        sub_DllBattle_0007A1C8(arg0->m_c8, &arg0->m_1f8, &arg0->m_21c, 0, 1);
        *arg1 += 1;
        break;
    case 1: {
        u8 sp0;
        if (sub_DllBattle_0007A148(arg0->m_c8, &sp0) != 0) {
            u8 v = sp0;
            arg0->m_ac = 1;
            arg0->m_95 = v != 0;
            arg0->m_a8 = &arg0->m_95;
            return 1;
        }
        break;
    }
    }
    return 0;
}
