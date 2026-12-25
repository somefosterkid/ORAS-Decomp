//@flags: fpreg
//! DllField:0x000A1380 sub_DllField_000A1380
#include "types.h"
#include "InlineCopy.h"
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

typedef s32 (*VirtFn)(u8 **, s32 *, s32 *, u8 *, u8 *, s32 *, s32 *, s32, u8 *, f32, f32);

extern "C" s32 sub_DllField_00078044(u8 ***, u8 *);
extern "C" s32 sub_DllField_0008B278(u8 ***, s32, s32, u8 *);
extern "C" s32 sub_DllField_000A1480(u8 *, u8 *, u8 *, u8 *, f32, f32);


extern "C" s32 sub_DllField_000A1380(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, f32 arg_s0, f32 arg_s1) {
    if (M2C_FIELD(arg0, u16 *, 8) != 0) {
        u8 **sp18[3];
        s32 sp50[3];
        s32 sp24[11];
        s32 twinVec[7];
        s32 temp_r0;
        s32 ret;
        sub_DllField_0008B278(sp18, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), arg0 + 8);
        temp_r0 = M2C_FIELD(*sp18[1], VirtFn *, 0xC)(sp18[1], &(twinVec + 3)[0], &sp24[0], arg2, arg1, &twinVec[0], &sp50[0], 0, arg3, arg_s1, arg_s0);
        u8 * arg0_in = arg0;
        if (temp_r0 != 0) {
            CopyBlockTo<s32, 4>((s32 *) &M2C_FIELD(sp24, s32 *, 0x4), (const s32 *) &(twinVec + 3)[0]);
            CopyBlockTo<s32, 3>((s32 *) &M2C_FIELD(sp24, s32 *, 0x14), (const s32 *) &twinVec[0]);
            CopyBlockTo<s32, 3>((s32 *) &M2C_FIELD(sp24, s32 *, 0x20), (const s32 *) &sp50[0]);
        }
        ret = temp_r0;
        sub_DllField_00078044(sp18, arg0_in + 8);
        M2C_FIELD(arg0_in, s8 *, 0x34) = (s8) (temp_r0 ^ 1);
        return ret;
    }
    return sub_DllField_000A1480(arg0, arg1, arg2, arg3, arg_s0, arg_s1);
}
