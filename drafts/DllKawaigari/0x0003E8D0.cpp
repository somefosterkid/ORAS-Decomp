//@flags: O2
//! DllKawaigari:0x0003E8D0 sub_DllKawaigari_0003E8D0
#include "types.h"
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

extern "C" s32 sub_DllKawaigari_000003D8(u8 *);
extern "C" void sub_DllKawaigari_000003E0(s32 *);
extern "C" s32 sub_DllKawaigari_00000420(u8 *, s32, s32, s32, s32);
extern "C" s32 sub_DllKawaigari_00000428(int);
extern "C" s32 sub_DllKawaigari_000009E8(u8 *);
extern "C" s32 sub_DllKawaigari_0001F5C8(u8 *);

extern s32 data_DllKawaigari_0010CD64;

extern "C" void sub_DllKawaigari_0003E8D0(void) {
    u8 *temp_r4;
    u8 *temp_r6;

    if ((temp_r6 = M2C_FIELD(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 0x48), u8 **, 0x24)) != 0) {
        temp_r4 = M2C_FIELD(temp_r6, u8 **, 0x360);
        if (M2C_FIELD(temp_r4, s32 *, 0x28) != 0) {
            s32 old;
            {
                s32 *p = &M2C_FIELD(temp_r4, s32 *, 0x2C);
                sub_DllKawaigari_000003D8(temp_r4 + 0x30);
                old = *p;
                sub_DllKawaigari_000003E0(p + 1);
            }
            if (old != 0) {
                s32 arg1_42 = M2C_FIELD(temp_r4, s32 *, 0);
                s32 arg3_42 = M2C_FIELD(temp_r4, s32 *, 0x14);
                s32 arg4_42 = (s32) (s16) M2C_FIELD(temp_r4, s32 *, 0x18);
                sub_DllKawaigari_00000420(temp_r4 + 0x10, arg1_42, 1, arg3_42, arg4_42);
                sub_DllKawaigari_00000428(1);
                {
                    s32 *q = &M2C_FIELD(temp_r4, s32 *, 0x2C);
                    old = 0;
                    sub_DllKawaigari_000003D8(temp_r4 + 0x30);
                    *q = old;
                    sub_DllKawaigari_000003E0(q + 1);
                }
                sub_DllKawaigari_0001F5C8(temp_r4);
            }
        }
        sub_DllKawaigari_000009E8(temp_r6);
    }
}
