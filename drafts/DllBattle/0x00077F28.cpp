//@flags: fpreg
//! DllBattle:0x00077F28 sub_DllBattle_00077F28
#include "types.h"
#include "DllBattle/Unk_DllBattle_0007FE2C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))


extern "C" u8 sub_DllBattle_00077F28(const Unk_DllBattle_SlotIds *arg0, u32 arg1) {
    u8 sp0;
    u8 sp4;
    u8 &key = sp4;
    u8 &res = sp0;

    key = arg0->get(arg1);
    if (key == 4) {
        res = 0;
    } else {
        u8 j = (u8)(arg1 - 1);
        u8 cnt = 0;
        if (arg1 != 0) {
            do {
                if (arg0->m_7ec[j] == key) {
                    cnt += 1;
                }
            } while (j-- != 0);
        }
        res = cnt;
    }
    return res;
}
