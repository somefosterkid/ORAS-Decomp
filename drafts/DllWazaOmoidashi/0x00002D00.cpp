//@flags: fpreg
//! DllWazaOmoidashi:0x00002D00 sub_DllWazaOmoidashi_00002D00
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

struct WazaIconRow {
    s32 v[8];
};

// One data object: the game reaches both rows from one pool base (+0x98, +0xB8).
struct WazaOmoidashiData {
    s32 pad[38];
    WazaIconRow rowA;
    WazaIconRow rowB;
};

extern const WazaOmoidashiData data_DllWazaOmoidashi_00006400;

extern "C" void sub_DllWazaOmoidashi_00000398(u8 *obj, s32 a, s32 b, s32 c);
extern "C" void sub_DllWazaOmoidashi_000003A0(void *obj, s32 a, s32 b, s32 c);
extern "C" void sub_DllWazaOmoidashi_00000448(u8 *obj, s32 a, s32 b, s32 c);
extern "C" s16 sub_DllWazaOmoidashi_00000540(void *obj, s32 a);
extern "C" s16 sub_DllWazaOmoidashi_00000548(void *obj, s32 a);
extern "C" s32 sub_DllWazaOmoidashi_00000550(void *obj, s32 a);

//! DllWazaOmoidashi:0x00002D00 sub_DllWazaOmoidashi_00002D00
extern "C" void sub_DllWazaOmoidashi_00002D00(u8 *arg0, s32 arg1) {
    sub_DllWazaOmoidashi_00000398(arg0, 0, 0x9A, 0x2A);
    {
        WazaIconRow rowA = data_DllWazaOmoidashi_00006400.rowA;
        s32 countA = (s32) ((u32) (sub_DllWazaOmoidashi_00000540(M2C_FIELD(arg0, void **, 0x90), arg1) * 0xCD) >> 0xB);
        s32 i = 0;
        do {
            s32 on;
            if (i < countA) {
                on = 1;
            } else {
                on = 0;
            }
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, void **, 0x5C), 0, rowA.v[i], on);
            i += 1;
        } while ((u32) i < 8U);
    }
    sub_DllWazaOmoidashi_00000398(arg0, 0, 0xAC, 0x2B);
    {
        WazaIconRow rowB = data_DllWazaOmoidashi_00006400.rowB;
        s32 countB = (s32) ((u32) (sub_DllWazaOmoidashi_00000548(M2C_FIELD(arg0, void **, 0x90), arg1) * 0xCD) >> 0xB);
        s32 j = 0;
        do {
            s32 on;
            if (j < countB) {
                on = 1;
            } else {
                on = 0;
            }
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, void **, 0x5C), 0, rowB.v[j], on);
            j += 1;
        } while ((u32) j < 8U);
    }
    sub_DllWazaOmoidashi_00000448(arg0, 0, 0x80, sub_DllWazaOmoidashi_00000550(M2C_FIELD(arg0, void **, 0x90), arg1));
}
