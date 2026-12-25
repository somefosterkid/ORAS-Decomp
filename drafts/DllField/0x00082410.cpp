//@flags: fpreg
//! DllField:0x00082410 sub_DllField_00082410
#include "types.h"
#include "Vec3.h"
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

extern "C" s32 sub_DllField_0008461C(Vec3 *, s32);
extern "C" s32 sub_DllField_00084634(u8 *, s32);
extern "C" s32 sub_DllField_00084678(u8 *, Vec3 *);

extern "C" void sub_DllField_00082410(u8 *arg0, Vec3 *arg1) {
    Vec3 pos;
    Vec3 a;
    Vec3 b;
    s32 kind;
    s32 obj;
    s16 mode;
    u8 *base;

    pos.Set(0.0f, 0.0f, 0.0f);
    base = arg0 + 0x200;
    u8 *base_s = base;
    mode = M2C_FIELD(base, s16 *, 0x4A);
    if (mode == 0) {
        kind = 1;
    } else if (mode == 2) {
        kind = 0xC;
    } else if (mode == 3) {
        kind = 0xD;
    } else {
        sub_DllField_00084678(arg0, &a);
        pos.x = a.x;
        pos.y = a.y;
        pos.z = a.z;
        goto done;
    }
    sub_DllField_00084678(arg0, &a);
    {
        f32 ay = a.y;
        obj = sub_DllField_00084634(arg0, kind);
        if (obj != 0) {
            sub_DllField_0008461C(&b, obj + 0x30);
            pos.x = b.x;
            pos.y = b.y;
            pos.z = b.z;
        }
        if (M2C_FIELD(base_s, u8 *, 0xC4) != 0) {
            pos.y += M2C_FIELD(arg0, f32 *, 0x2C8);
        } else {
            pos.y = ay;
        }
    }
done:
    *arg1 = pos;
}
