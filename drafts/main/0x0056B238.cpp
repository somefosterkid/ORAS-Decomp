//! 0x0056B238 sub_main_0056B238
// twin of DllField:0x0008D2AC sub_DllField_0008D2AC (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "InlineCopy.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
template <class T, class U> static inline T M2C_bitcast(U x) {
  U x_s = x;
 return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x_s; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

//! 0x0056B238 sub_main_0056B238
static __forceinline f32 Value1(f32 val_1, f32 m0_1) { f32 r = val_1 + m0_1; return r; }
static inline void Part_sub_main_0056B238(u8 *arg1_l, u8 *arg0_l, f32 *at1, f32 m0, f32 m1, f32 m2) {
    f32 r0 = Value1(M2C_FIELD(arg1_l, f32 *, 0), m0);
    f32 r1 = *at1 + m1;
    f32 r2 = M2C_FIELD(arg1_l, f32 *, 8) + m2;
    f32 r0_t98 = r0;
    M2C_FIELD(arg0_l, f32 *, 0) = r0_t98;
    M2C_FIELD(arg0_l, f32 *, 4) = r1;
    M2C_FIELD(arg0_l, f32 *, 8) = r2;
}
extern "C" void sub_main_0056B238(u8 *arg0, u8 *arg1, u8 *arg2, f32 arg_s0) {
    f32 arg_s0_l = arg_s0;
    u8 * arg2_l = arg2;
    u8 * arg1_l = arg1;
    u8 * arg0_l = arg0;
    if (!(arg_s0_l > 0.0f)) {
        CopyBlockTo<f32, 3>((f32 *) &M2C_FIELD(arg0_l, f32 *, 0), (const f32 *) &M2C_FIELD(arg1_l, f32 *, 0));
        return;
    }
    if (M2C_BITWISE(s32, arg_s0_l) >= 0x3F800000) {
        CopyBlockTo<f32, 3>((f32 *) &M2C_FIELD(arg0_l, f32 *, 0), (const f32 *) &M2C_FIELD(arg2_l, f32 *, 0));
        return;
    }
    f32 d0 = M2C_FIELD(arg2_l, f32 *, 0) - M2C_FIELD(arg1_l, f32 *, 0);
    f32 *at1 = &M2C_FIELD(arg1_l, f32 *, 4);
    f32 d1 = M2C_FIELD(arg2_l, f32 *, 4) - *at1;
    f32 d2 = M2C_FIELD(arg2_l, f32 *, 8) - M2C_FIELD(arg1_l, f32 *, 8);
    f32 m0 = d0 * arg_s0_l;
    f32 m1 = d1 * arg_s0_l;
    f32 m2 = d2 * arg_s0_l;
    Part_sub_main_0056B238(arg1_l, arg0_l, at1, m0, m1, m2);
}
