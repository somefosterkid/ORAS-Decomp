//@flags: fpregO2
//! DllField:0x00084114 sub_DllField_00084114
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

extern "C" s32 sub_DllField_00000BD0(s32);
extern "C" s32 sub_DllField_00002198(u8 *, u8 *, f32);
extern "C" s32 sub_DllField_00003948(s32, f32 *);
extern "C" s32 sub_DllField_0008461C(...);
extern "C" u8 *sub_DllField_00084634(s32, int);

extern "C" void sub_DllField_00084114(u8 * arg0, s32 unused) {
    f32 tmp[3];
    u8 *obj;
    u8 *other;
    s32 t;
    if (M2C_FIELD(arg0, s32 *, 0x224) != 0) {
        f32 pos[3];
        obj = M2C_FIELD(arg0, u8 **, 0x228);
        if (obj == 0) {
            t = sub_DllField_00000BD0(M2C_FIELD(arg0, s32 *, 0x224));
            if (t != 0) {
                obj = sub_DllField_00084634(t, 7);
                M2C_FIELD(arg0, u8 **, 0x228) = obj;
            } else {
                obj = M2C_FIELD(arg0, u8 **, 0x228);
            }
        }
        if (obj != 0) {
            sub_DllField_0008461C(tmp, M2C_FIELD(obj, s32 *, 0xB4) + 0x30);
            pos[0] = tmp[0];
            pos[1] = tmp[1];
            pos[2] = tmp[2];
            f32 s0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x228), f32 *, 0x4C);
            pos[1] = s0;
            other = M2C_FIELD(arg0, u8 **, 0x22C);
            if (other != 0) {
                u8 *o30 = other + 0x30;
                u8 *m = M2C_FIELD(other, u8 **, 0xB4);
                pos[1] = s0 - (M2C_FIELD(o30, f32 *, 0x1C) - M2C_FIELD(m, f32 *, 0x4C));
            }
        } else {
            sub_DllField_00003948(M2C_FIELD(arg0, s32 *, 0x224), pos);
            other = M2C_FIELD(arg0, u8 **, 0x22C);
            if (other != 0) {
                pos[1] = M2C_FIELD(M2C_FIELD(other, u8 **, 0xB4), f32 *, 0x4C);
            }
        }
        u8 * arg0_c = arg0;
        M2C_FIELD(arg0_c, f32 *, 0x230) = pos[0];
        M2C_FIELD(arg0_c, f32 *, 0x234) = pos[1];
        M2C_FIELD(arg0_c, f32 *, 0x238) = pos[2];
        if (M2C_FIELD(arg0_c, u8 *, 0x1D8) != 0) {
            sub_DllField_00002198(arg0_c, arg0_c + 0x230, M2C_FIELD(arg0_c, f32 *, 0x244));
        }
    }
}
