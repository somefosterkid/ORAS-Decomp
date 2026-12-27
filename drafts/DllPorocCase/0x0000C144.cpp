//! DllPorocCase:0x0000C144 sub_DllPorocCase_0000C144
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
extern "C" s32 sub_DllPorocCase_00000224(...);
extern "C" s32 sub_DllPorocCase_000003E4(...);
extern "C" void *sub_DllPorocCase_000004DC(u8 *);
extern "C" s32 sub_DllPorocCase_00000504(u8 *, int);
extern "C" s32 sub_DllPorocCase_00000574(...);
extern "C" s32 sub_DllPorocCase_00000584(void *);
extern "C" s32 sub_DllPorocCase_00000594(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllPorocCase_0000059C(...);
extern "C" s32 sub_DllPorocCase_000008CC(s32, s32, s32, int, int);
extern s32 data_DllPorocCase_0000F6B4;
extern s32 data_DllPorocCase_0000FC50;
extern "C" void sub_DllPorocCase_0000C144(u8 *arg0, s32 arg1, s32 arg2) {
    s32 held1;
    u8 *arg0_c = arg0;
    s32 temp_r7;
    s32 temp_r2;
    s32 var_r1;
    u16 temp_r6;
    u8 *temp_r0;
    u8 * h0 = arg0_c;
    s32 h8 = arg1;
    s32 h3 = h8;
    u8 h6 = M2C_FIELD(arg0_c, u8 *, 0x428);
    s32 h10 = h8;
    u8 * h12 = arg0_c;
    if (h6 != arg2) {
        s32 h4 = 0x3F0;
        u32 h2 = arg2 * 6;
        temp_r0 = arg0_c + (h2);
        u8 * h5 = temp_r0;
        temp_r6 = M2C_FIELD(h5, u16 *, 0x128);
        {
            s32 rc = M2C_FIELD(h5, u16 *, 0x12A);
            rc = rc;
            temp_r7 = rc;
        }
        sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0_c), 0, M2C_FIELD(((s32 *)((u8 *)(&data_DllPorocCase_0000F6B4) + (h3 * 4))), s32 *, 0), 1);
        void * afret0 = sub_DllPorocCase_000004DC(h12);
        s32 h11 = temp_r7;
        s32 h9 = h11;
        sub_DllPorocCase_0000059C(sub_DllPorocCase_00000584(afret0), 0, h9, 3, 0, 1);
        u32 h7 = M2C_FIELD(((s32 *)((u8 *)(&data_DllPorocCase_0000F6B4) + (h8 * 4))), s32 *, 0);
        u16 h1 = temp_r6;
        sub_DllPorocCase_00000224(h0, 0, h7, 8);
        temp_r2 = sub_DllPorocCase_00000574(sub_DllPorocCase_00000504(arg0_c, 0), M2C_FIELD(((u8 *)(&data_DllPorocCase_0000F6B4) - h4) + (h10 * 0x18), s32 *, 4));
        var_r1 = 0;
        if (data_DllPorocCase_0000FC50 != temp_r6) {
            var_r1 = 1;
            for (;;) {
                s32 h13 = M2C_FIELD(&(&data_DllPorocCase_0000FC50)[var_r1], s32 *, 0);
                if (h13 == h1) {
                    break;
                }
                held1 = M2C_FIELD(&(&data_DllPorocCase_0000FC50)[var_r1], s32 *, 4);
                if (held1 == temp_r6) {
                    var_r1 += 1;
                    break;
                }
                var_r1 += 2;
                if (var_r1 >= 0x43) {
                    var_r1 = 0;
                    break;
                }
            }
        }
        arg0 = arg0_c;
        sub_DllPorocCase_000008CC(M2C_FIELD(arg0, s32 *, 0xA0), var_r1, temp_r2, 0, 0);
        sub_DllPorocCase_000003E4(sub_DllPorocCase_000004DC(arg0_c));
        return;
    }
    return;
}
