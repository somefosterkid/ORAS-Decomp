//~ 0x003FE47C sub_main_003FE47C
#include "types.h"
#include "main/Unk_main_003FE270.h"

static __forceinline u16 * Step1(Unk_003FE270_Obj *self, u32 arg1, u32 arg1_s) {
    if (arg1 >= 0x805FU) {
        sub_00126174(0, 0, 0);
    }
    return &self->m_74[arg1_s - 0x8000];
}
extern "C" u32 sub_main_003FE47C(Unk_003FE270_Obj *self, u32 arg1) {
    u32 arg1_s2 = arg1;
    u32 arg1_s = arg1;
    u16 *var_r0;
    EventWorkBlock *table;
    table = &(*self->m_8->m_1C)->m_13140;
    if (arg1 >= 0x4000U) {
        if (arg1 < 0x8000U) {
            var_r0 = sub_main_0011FBB8(table, arg1);
        } else if (arg1 < 0xC000U) {
            var_r0 = Step1(self, arg1, arg1_s2);
        } else {
            sub_00126174(0, 0, 0);
            sub_00126174(0, 0, 0);
            return arg1_s;
        }
        if (var_r0 != 0) {
            return *var_r0;
        }
    } else {
        sub_00126174(0, 0, 0);
    }
    sub_00126174(0, 0, 0);
    return arg1_s;
}
