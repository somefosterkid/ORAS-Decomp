//@flags: O2
//! DllBattle:0x0007A7D4 sub_DllBattle_0007A7D4
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_0000C260_C8.h"
struct Unk_DllBattle_struct_0000C260_C8_C8;

extern "C" s32 sub_DllBattle_00078FBC(Unk_DllBattle_struct_0000C260_C8_C8 *, int);

static inline int Unk_Ready_0007A7D4(Unk_DllBattle_struct_0000C260_C8 *arg0) {
    if (arg0->m_96 == 0) {
        if (sub_DllBattle_00078FBC(arg0->m_c8, 1) != 0) {
            arg0->m_96 = 1U;
        }
        if (arg0->m_96 == 0) {
            return 0;
        }
    }
    return 1;
}
extern "C" s32 sub_DllBattle_0007A7D4(Unk_DllBattle_struct_0000C260_C8 *arg0, s32 arg1, s32 arg2) {
    if (arg0->m_b4 != 0 && Unk_Ready_0007A7D4((Unk_DllBattle_struct_0000C260_C8 *)(arg0))) {
        if (arg1 != 0 || ((arg2 & 1) && arg2 != 0)) {
            arg0->m_1ec = arg1;
            {
                s32 *rt_0 = (s32 *)(&arg0->m_1f0);
                rt_0[0] = arg2;
                rt_0[1] = 0;
            }
        }
        return 1;
    }
    return 0;
}
