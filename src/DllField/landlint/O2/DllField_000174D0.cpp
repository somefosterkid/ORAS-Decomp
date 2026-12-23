//@flags: O2
//! DllField:0x000174D0 sub_DllField_000174D0
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107218.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "DllField/Unk_DllField_MsgWinSet_0007FC1C.h"
extern "C" s32 sub_DllField_00000AF0(u8 *);
extern "C" s32 sub_DllField_00090728(u8 *, u8);
extern "C" s32 sub_DllField_00090A70(u8 *);
extern "C" s32 sub_DllField_00090BA8(u8 *, int);
extern "C" s32 sub_DllField_000913DC(u8 *);






extern "C" void sub_DllField_000174D0(Unk_DllField_vtable_00107218 *arg0) {
    Unk_DllField_vtable_00107218 *arg0_s = arg0;
    u8 temp_r1;
    int z;

    if (sub_DllField_00000AE8((u32 *)(&arg0->m_20)) != 0) {
        sub_DllField_000913DC((u8 *)arg0);
        temp_r1 = arg0->m_b0;
        if (temp_r1 == 1) {
            sub_DllField_00090728((u8 *)arg0_s, temp_r1);
        }
        z = 0;
        if ((arg0_s->m_b4 == z) && (arg0_s->m_78 != 0) && (arg0_s->m_bf == 0)) {
            sub_DllField_00090BA8((u8 *)arg0_s, z);
            sub_DllField_00090A70((u8 *)arg0_s);
        }
    }
    sub_DllField_00000AF0((u8 *)arg0_s);
}
