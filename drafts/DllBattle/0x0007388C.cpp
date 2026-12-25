//@flags: fpreg
//! DllBattle:0x0007388C sub_DllBattle_0007388C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllBattle_000001E8(...);
extern "C" s32 sub_DllBattle_00000760(...);
extern "C" s32 sub_DllBattle_00000768(...);
extern "C" s32 sub_DllBattle_00072D10(...);
extern "C" s32 sub_DllBattle_00072DC0(...);
extern "C" s32 sub_DllBattle_00072F84(...);

extern "C" void sub_DllBattle_0007388C(u8 *arg0, u8 *arg1) {
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 *, 0x4B) == 1) {
        sub_DllBattle_00072D10(arg0, 0);
        sub_DllBattle_00072D10(arg0, 1);
    } else {
        s32 heap = M2C_FIELD(arg0, s32 *, 0);
        u8 *p1 = arg0 + 0x838;
        s32 h8 = M2C_FIELD(arg0, s32 *, 0x7C);
        s32 var_r0 = sub_DllBattle_000001E8(0x180, heap);
        if (var_r0 != 0) {
            var_r0 = sub_DllBattle_00000760();
        }
        M2C_FIELD(p1, s32 *, 0) = var_r0;
        sub_DllBattle_00000768(var_r0, h8);
        M2C_FIELD(p1, s64 *, 0x28) = 0;
        sub_DllBattle_00072F84(arg0, p1, heap);
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 *, 0x4B) == 2) {
            s32 v = M2C_FIELD(arg1, s32 *, 0x60);
            if (v != 0) {
                u8 *base = arg0;
                s32 heap2 = M2C_FIELD(arg0, s32 *, 0);
                arg0 += 0x870;
                s32 r = sub_DllBattle_000001E8(0x180, heap2);
                if (r != 0) {
                    r = sub_DllBattle_00000760();
                }
                M2C_FIELD(arg0, s32 *, 0) = r;
                u8 * arg2_0 = base;
                sub_DllBattle_00000768(r, v);
                M2C_FIELD(arg0, s64 *, 0x28) = 0;
                sub_DllBattle_00072F84(arg2_0, arg0, heap2);
                return;
            }
        }
        if (M2C_FIELD(arg1, s32 *, 0x70) != 0) {
            sub_DllBattle_00072DC0(arg0, arg0 + 0x870, M2C_FIELD(arg1, s32 *, 0x70));
            return;
        }
        return;
    }
}
