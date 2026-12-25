//! DllBattle:0x000A9430 sub_DllBattle_000A9430
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" u64 sub_DllBattle_00000898(void);
extern "C" u8 sub_DllBattle_000A8E40(u8 *, u8);
extern "C" s32 sub_DllBattle_000A97BC(u8 *);

extern "C" s32 sub_DllBattle_000A9430(u8 *arg0) {
            u8 *temp_r3;
            u8 *temp_ip;
    if (M2C_FIELD(arg0, u8 *, 0xCC) == 0) {
        for (u32 i = 0; i < 0xAU; i++) {
            temp_ip = arg0 + (i * 4);
            temp_r3 = arg0 + (i * 0x10);
            s32 const &c0 = 0x64; M2C_FIELD(temp_r3, s32 *, 0xD0) = c0;
            M2C_FIELD(temp_ip, s8 *, 0x170) = 1;
            M2C_FIELD(temp_r3, s32 *, 0xD4) = 0x64;
            M2C_FIELD(temp_ip, s8 *, 0x171) = 1;
            M2C_FIELD(temp_r3, s32 *, 0xD8) = 0x64;
            M2C_FIELD(temp_ip, s8 *, 0x172) = 1;
            M2C_FIELD(temp_r3, s32 *, 0xDC) = 0x64;
            M2C_FIELD(temp_ip, s8 *, 0x173) = 1;
        }
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    u8 state = M2C_FIELD(arg0, u8 *, 0xCC);
    u64 start = sub_DllBattle_00000898();
    for (;;) {
        { u8 rc = sub_DllBattle_000A8E40(arg0, state); state = rc; }
        if (state == 0xA) {
            break;
        }
        u64 now = sub_DllBattle_00000898();
        s64 elapsed = (s64)(now - start);
        if (!(elapsed <= (s64)10000)) {
            break;
        }
    }
    s32 ret = 1;
    M2C_FIELD(arg0, u8 *, 0xCC) = state;
    if (state == 0xA) {
        sub_DllBattle_000A97BC(arg0);
        ret = 0;
    }
    return ret;
}
